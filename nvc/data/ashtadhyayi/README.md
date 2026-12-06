# Aṣṭādhyāyī Rule Registry — Foundation

This directory defines the first data contract for representing Pāṇini's rules. It is deliberately separate from `Grammar.cpp` so that source transcription, grammatical interpretation, and execution do not become conflated.

## Files

- `rule.schema.json`: JSON Schema (Draft 2020-12) for one rule record.
- `rules.v1.json`: initial registry seed containing 1.1.1 and 1.1.2 as **unverified transcriptions**.

## Record model

Each rule has a stable sūtra identifier and explicit fields for:

1. sūtra number and text;
2. language stage and grammatical domains;
3. adhikāra and inherited anuvṛtti;
4. application conditions;
5. operation kind, target, and description;
6. paribhāṣā references, precedence notes, and exceptions;
7. source/edition verification, tests, and implementation maturity.

## Important semantic boundary

A JSON record is not an executable Pāṇinian rule. Do not infer executable behavior from the presence of a record. The intended pipeline is:

`source transcription → textual verification → grammatical interpretation → formal conditions/effects → unit tests → implementation → regression verification`.

The initial two entries are marked `transcribed_unverified`; their edition/page and commentary review must be completed before implementation. The `anuvritti` and `adhikāra` arrays are explicit rather than silently inferred. Empty arrays mean “not yet researched”, not “none exists”.

## Design constraints

- Keep लौकिक संस्कृत as the initial target; वैदिक-specific extensions must be explicitly scoped.
- Preserve source text and normalized identifiers separately.
- Keep rule data independent of C++ implementation.
- Do not encode programming-language concepts (async, variables, memory, concurrency) as grammatical meanings unless a separate, explicit language-design mapping justifies them.
- Never use suffix matching as a substitute for derivation history.

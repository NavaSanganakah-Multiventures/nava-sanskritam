#include "Grammar.hpp"

#include <iostream>
#include <string>
#include <vector>

int main() {
    Grammar grammar;
    const std::vector<std::pair<std::string, std::u32string>> cases = {
        {"अच्", U"अइउऋलृएओऐऔ"},
        {"इक्", U"इउऋलृ"},
        {"हल्", U"हयवरलञमङणनझभघढधजबगडदखफछठथचटतकपशषस"}
    };

    for (const auto& [pratyahara, expected] : cases) {
        const auto actual = grammar.resolvePratyahara(pratyahara);
        if (actual != expected) {
            std::cerr << "FAIL: " << pratyahara << " expected "
                      << Grammar::toUtf8(expected) << " but got "
                      << Grammar::toUtf8(actual) << '\n';
            return 1;
        }
        std::cout << "PASS: " << pratyahara << '\n';
    }

    if (!grammar.resolvePratyahara("अक").empty()) {
        std::cerr << "FAIL: malformed pratyahara must be rejected\n";
        return 1;
    }

    std::cout << "All pratyahara tests passed.\n";
    return 0;
}

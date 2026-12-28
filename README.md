# themble-grammars

Tree-sitter 0.25.10 and 28 grammars as one [Blood](https://github.com/anomalyco/blood) package, used by [themble](https://github.com/arobida/themble): Rust, Python, JavaScript, TypeScript, TSX, Go, Java, C, C++, Kotlin, Ruby, PHP, Swift, C#, Bash, HTML, CSS, JSON, Lua, TOML, Scala, Haskell, Zig, Elixir, SQL, Markdown, YAML and Dart. The C source is compiled into your build, so you need Clang 16+.

```bash
blood pkg add github:arobida/themble-grammars@v0.1.0 --name themble_grammars --allow-ffi
```

```blood
provide { themble_grammars.TreeSitter } {
    let lang = themble_grammars.grammar_for("a.rs", "rust") ?? return 1
    let tree = themble_grammars.parse(lang, std.bytes.of_str("fn main() {}"), [])
}
```

`csrc/tree-sitter/` holds unmodified C sources from the upstream releases, each with its own MIT `LICENSE`:

| Folder | Release |
|---|---|
| `core` | tree-sitter 0.25.10 |
| `c` | tree-sitter-c 0.23.4 |
| `cpp` | tree-sitter-cpp 0.23.4 |
| `go` | tree-sitter-go 0.23.4 |
| `java` | tree-sitter-java 0.23.5 |
| `javascript` | tree-sitter-javascript 0.23.1 |
| `kotlin-ng` | tree-sitter-kotlin-ng 1.1.0 |
| `php` | tree-sitter-php 0.23.11 |
| `python` | tree-sitter-python 0.23.6 |
| `ruby` | tree-sitter-ruby 0.23.1 |
| `rust` | tree-sitter-rust 0.24.2 |
| `swift` | tree-sitter-swift 0.7.2 |
| `typescript` | tree-sitter-typescript 0.23.2 |
| `csharp` | tree-sitter-c-sharp 0.23.1 |
| `bash` | tree-sitter-bash 0.23.3 |
| `html` | tree-sitter-html 0.23.2 |
| `css` | tree-sitter-css 0.23.2 |
| `json` | tree-sitter-json 0.24.8 |
| `lua` | tree-sitter-lua 0.5.0 |
| `toml` | tree-sitter-toml 0.7.0 |
| `scala` | tree-sitter-scala 0.26.15 |
| `haskell` | tree-sitter-haskell 0.24.1 |
| `zig` | tree-sitter-zig 1.1.2 |
| `elixir` | tree-sitter-elixir 0.3.5 (Apache-2.0) |
| `sql` | tree-sitter-sql 0.3.13 |
| `markdown` | tree-sitter-markdown 0.5.4 (+ markdown-inline) |
| `yaml` | tree-sitter-yaml 0.7.2 |
| `dart` | tree-sitter-dart (commit `0038280`) |

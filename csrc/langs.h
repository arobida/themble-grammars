// Language ids: the order must match LANGS in grammar.blood.
const TSLanguage *tree_sitter_rust(void);
const TSLanguage *tree_sitter_python(void);
const TSLanguage *tree_sitter_javascript(void);
const TSLanguage *tree_sitter_typescript(void);
const TSLanguage *tree_sitter_tsx(void);
const TSLanguage *tree_sitter_go(void);
const TSLanguage *tree_sitter_java(void);
const TSLanguage *tree_sitter_c(void);
const TSLanguage *tree_sitter_cpp(void);
const TSLanguage *tree_sitter_kotlin(void);
const TSLanguage *tree_sitter_ruby(void);
const TSLanguage *tree_sitter_php(void);
const TSLanguage *tree_sitter_swift(void);
const TSLanguage *tree_sitter_c_sharp(void);
const TSLanguage *tree_sitter_bash(void);
const TSLanguage *tree_sitter_html(void);
const TSLanguage *tree_sitter_css(void);
const TSLanguage *tree_sitter_json(void);
const TSLanguage *tree_sitter_lua(void);
const TSLanguage *tree_sitter_toml(void);
const TSLanguage *tree_sitter_scala(void);
const TSLanguage *tree_sitter_haskell(void);
const TSLanguage *tree_sitter_zig(void);
const TSLanguage *tree_sitter_elixir(void);
const TSLanguage *tree_sitter_sql(void);
const TSLanguage *tree_sitter_markdown(void);
const TSLanguage *tree_sitter_markdown_inline(void);
const TSLanguage *tree_sitter_yaml(void);
const TSLanguage *tree_sitter_dart(void);
#define BSG_BUILTIN 29
static const TSLanguage *(*const bsg_builtin[])(void) = {
  tree_sitter_rust,
  tree_sitter_python,
  tree_sitter_javascript,
  tree_sitter_typescript,
  tree_sitter_tsx,
  tree_sitter_go,
  tree_sitter_java,
  tree_sitter_c,
  tree_sitter_cpp,
  tree_sitter_kotlin,
  tree_sitter_ruby,
  tree_sitter_php,
  tree_sitter_swift,
  tree_sitter_c_sharp,
  tree_sitter_bash,
  tree_sitter_html,
  tree_sitter_css,
  tree_sitter_json,
  tree_sitter_lua,
  tree_sitter_toml,
  tree_sitter_scala,
  tree_sitter_haskell,
  tree_sitter_zig,
  tree_sitter_elixir,
  tree_sitter_sql,
  tree_sitter_markdown,
  tree_sitter_markdown_inline,
  tree_sitter_yaml,
  tree_sitter_dart,
};

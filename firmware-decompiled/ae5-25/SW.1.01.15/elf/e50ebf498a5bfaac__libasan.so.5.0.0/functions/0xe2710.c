// 功能：解析一项名称和值，支持单双引号及空值，更新游标并交给已登记处理器，格式错误时终止。
// 名称：FUN_000e2710
// 地址：0xe2710
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_000e2710(byte *parser)
{
  const char *text = *(const char **)(parser + 8);
  uint *pos = (uint *)(parser + 12);
  uint start = *pos;
  while (text[*pos] && text[*pos] != '=') {
    if (FUN_000e262c(parser, text[*pos])) FUN_000e2618(parser, "expected '='");
    ++*pos;
  }
  if (text[*pos] != '=') FUN_000e2618(parser, "expected '='");
  char *name = FUN_000e2594(parser, text + start, *pos - start);
  text = *(const char **)(parser + 8);
  start = ++*pos;
  char quote = text[start];
  char *value;
  if (quote == '"' || quote == '\'') {
    start = ++*pos;
    while (text[*pos] && text[*pos] != quote) ++*pos;
    if (!text[*pos]) FUN_000e2618(parser, "unterminated string");
    value = FUN_000e2594(parser, text + start, *pos - start);
    ++*pos;
  } else {
    while (text[*pos] && !FUN_000e262c(parser, text[*pos])) ++*pos;
    value = FUN_000e2594(parser, text + start, *pos - start);
  }
  if (!FUN_000e2684(parser, name, value)) FUN_000e2618(parser, "Flag parsing failed.");
}

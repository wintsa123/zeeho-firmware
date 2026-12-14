// 功能：实现 xmlParseQuotedString：解析输入并执行相应处理流程；调用 __xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlParseQuotedString() deprecated function re…"，并访问全局量 DAT_000f7c94，根据条件分支处理。
// 名称：xmlParseQuotedString
// 地址：0xbc8b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseQuotedString(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f7c94 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlParseQuotedString() deprecated function reached\n");
    DAT_000f7c94 = 1;
    return 0;
  }
  return 0;
}

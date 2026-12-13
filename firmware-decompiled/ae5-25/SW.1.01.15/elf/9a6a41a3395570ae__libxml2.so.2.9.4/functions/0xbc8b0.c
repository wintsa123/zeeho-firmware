// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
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

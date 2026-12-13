// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlNamespaceParseQName
// 地址：0xa00f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNamespaceParseQName(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d7bf0 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlNamespaceParseQName() deprecated function reached\n");
    DAT_000d7bf0 = 1;
  }
  return 0;
}

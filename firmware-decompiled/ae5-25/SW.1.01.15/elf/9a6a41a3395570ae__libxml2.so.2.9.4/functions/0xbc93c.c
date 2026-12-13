// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：xmlParserHandleReference
// 地址：0xbc93c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParserHandleReference(void)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f7ca0 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"xmlParserHandleReference() deprecated function reached\n");
    DAT_000f7ca0 = 1;
    return;
  }
  return;
}

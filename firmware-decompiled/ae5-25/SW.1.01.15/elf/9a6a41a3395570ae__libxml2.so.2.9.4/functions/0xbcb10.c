// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：getColumnNumber
// 地址：0xbcb10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void getColumnNumber(undefined4 param_1)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000f7cb0 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"Use of deprecated SAXv1 function %s\n","getColumnNumber");
  }
  DAT_000f7cb0 = DAT_000f7cb0 + 1;
  xmlSAX2GetColumnNumber(param_1);
  return;
}

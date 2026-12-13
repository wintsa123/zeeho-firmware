// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：docbSAXParseFile
// 地址：0x6a23c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbSAXParseFile(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  code *pcVar2;

  if (DAT_000d723c == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar2 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar2)(*puVar1,"docbSAXParseFile() deprecated function reached\n");
    DAT_000d723c = 1;
  }
  xmlSAXParseFileWithData(param_3,param_1,0,param_4);
  return;
}

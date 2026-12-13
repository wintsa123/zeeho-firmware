// 功能：功能未能确认；可见对 __xmlGenericError、__xmlGenericErrorContext 的调用。
// 名称：docbSAXParseDoc
// 地址：0x6a188
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void docbSAXParseDoc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (DAT_000d7230 == 0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"docbParseChunk() deprecated function reached\n");
    DAT_000d7230 = 1;
  }
  uVar2 = xmlStrlen(param_1);
  xmlSAXParseMemoryWithData(param_3,param_1,uVar2,0,param_4,param_2);
  return;
}

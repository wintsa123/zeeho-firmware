// 功能：功能未能确认；可见对 xmlNewParserCtxt、xmlBuildURI 的调用。
// 名称：FUN_00037820
// 地址：0x37820
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00037820(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = xmlNewParserCtxt();
  if (iVar1 != 0) {
    if (param_4 != 0) {
      uVar4 = *(undefined4 *)(param_4 + 0x110);
      *(undefined4 *)(iVar1 + 0x168) = *(undefined4 *)(param_4 + 0x168);
      *(undefined4 *)(iVar1 + 0x110) = uVar4;
    }
    iVar2 = xmlBuildURI(param_1,param_3);
    if (iVar2 == 0) {
      iVar2 = xmlLoadExternalEntity(param_1,param_2,iVar1);
      if (iVar2 == 0) {
        xmlFreeParserCtxt(iVar1);
        iVar1 = 0;
      }
      else {
        inputPush();
        if ((*(int *)(iVar1 + 0xb4) == 0) &&
           (iVar2 = xmlParserGetDirectory(param_1), *(int *)(iVar1 + 0xb4) == 0 && iVar2 != 0)) {
          *(int *)(iVar1 + 0xb4) = iVar2;
        }
      }
    }
    else {
      iVar3 = xmlLoadExternalEntity(iVar2,param_2,iVar1);
      if (iVar3 == 0) {
        (*xmlFree)(iVar2,0);
        xmlFreeParserCtxt(iVar1);
        iVar1 = 0;
      }
      else {
        inputPush(iVar1);
        if ((*(int *)(iVar1 + 0xb4) == 0) &&
           (iVar3 = xmlParserGetDirectory(iVar2), *(int *)(iVar1 + 0xb4) == 0 && iVar3 != 0)) {
          *(int *)(iVar1 + 0xb4) = iVar3;
        }
        (*xmlFree)(iVar2);
      }
    }
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 xmlCtxtReset、xmlParserInputBufferCreateIO 的调用。
// 名称：xmlCtxtReadIO
// 地址：0x46f30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlCtxtReadIO(int param_1,int param_2,code *param_3,undefined4 param_4,undefined4 param_5,
             undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != 0 && param_2 != 0) {
    if (DAT_000f6ec8 == 0) {
      FUN_00037488();
    }
    xmlCtxtReset(param_1);
    iVar1 = xmlParserInputBufferCreateIO(param_2,param_3,param_4,0);
    if (iVar1 == 0) {
      if (param_3 != (code *)0x0) {
        (*param_3)(param_4);
      }
    }
    else {
      iVar2 = xmlNewIOInputStream(param_1,iVar1,0);
      if (iVar2 != 0) {
        inputPush(param_1);
        uVar3 = FUN_000442a4(param_1,param_5,param_6,param_7);
        return uVar3;
      }
      xmlFreeParserInputBuffer(iVar1,0);
    }
  }
  return 0;
}

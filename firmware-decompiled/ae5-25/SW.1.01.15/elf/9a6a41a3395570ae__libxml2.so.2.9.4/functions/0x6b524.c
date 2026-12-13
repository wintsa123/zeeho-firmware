// 功能：功能未能确认；可见对 xmlHashCreate、xmlHashRemoveEntry2 的调用。
// 名称：xmlXPathRegisterVariableNS
// 地址：0x6b524
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathRegisterVariableNS(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = xmlHashCreate();
    *(int *)(param_1 + 0x10) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  if (param_4 == 0) {
    uVar2 = xmlHashRemoveEntry2(iVar1,param_2,param_3,0x6a7b9);
    return uVar2;
  }
  uVar2 = xmlHashUpdateEntry2();
  return uVar2;
}

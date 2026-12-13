// 功能：功能未能确认；可见对 xmlHashScan 的调用。
// 名称：xmlValidateDtdFinal
// 地址：0x504b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlValidateDtdFinal(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if ((param_1 != 0) &&
       ((iVar2 = *(int *)(param_2 + 0x2c), iVar2 != 0 || (uVar1 = 0, *(int *)(param_2 + 0x30) != 0))
       )) {
      *(int *)(param_1 + 0x20) = param_2;
      *(undefined4 *)(param_1 + 0x24) = 1;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x2c) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x2c),&LAB_0004e990_1,param_1);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x30),0x4ead9,param_1);
        }
      }
      iVar2 = *(int *)(param_2 + 0x30);
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 0x2c) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x2c),&LAB_0004e990_1,param_1);
        }
        if (*(int *)(iVar2 + 0x30) != 0) {
          xmlHashScan(*(int *)(iVar2 + 0x30),0x4ead9,param_1);
        }
      }
      uVar1 = *(undefined4 *)(param_1 + 0x24);
    }
  }
  return uVar1;
}

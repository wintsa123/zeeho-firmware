// 功能：功能未能确认；可见对 xmlHashScan 的调用。
// 名称：xmlValidateDtdFinal
// 地址：0x5a7a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlValidateDtdFinal(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 0x30);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x2c);
    *(int *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = 1;
    if (iVar1 != 0) {
      xmlHashScan(iVar1,&LAB_00058658_1,param_1);
    }
    if (*(int *)(iVar2 + 0x30) != 0) {
      xmlHashScan(*(int *)(iVar2 + 0x30),&LAB_00058a64_1,param_1);
    }
    iVar2 = *(int *)(param_2 + 0x30);
    if (iVar2 == 0) goto LAB_0005a7f8;
  }
  if (*(int *)(iVar2 + 0x2c) != 0) {
    xmlHashScan(*(int *)(iVar2 + 0x2c),&LAB_00058658_1,param_1);
  }
  if (*(int *)(iVar2 + 0x30) != 0) {
    xmlHashScan(*(int *)(iVar2 + 0x30),&LAB_00058a64_1,param_1);
  }
LAB_0005a7f8:
  return *(undefined4 *)(param_1 + 0x24);
}

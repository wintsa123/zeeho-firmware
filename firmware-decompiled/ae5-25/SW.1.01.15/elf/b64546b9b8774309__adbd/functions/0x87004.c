// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10bd9、0x23ab1、0x164b09。
// 名称：FUN_00087004
// 地址：0x87004
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00087004(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = ((param_1 + 0x10bd9) * 4) / 0x23ab1;
  iVar2 = iVar1 * 0x23ab1;
  iVar3 = iVar2 + 3;
  iVar2 = iVar2 + 6;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  iVar4 = (param_1 + 0x10bd9) - (iVar2 >> 2);
  iVar2 = ((iVar4 + 1) * 4000) / 0x164b09;
  iVar5 = iVar2 * 0x5b5;
  iVar3 = iVar5 + 3;
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  iVar4 = (iVar4 - (iVar3 >> 2)) + 0x1f;
  iVar3 = (iVar4 * 0x50) / 0x98f;
  *param_4 = iVar4 - (iVar3 * 0x98f) / 0x50;
  *param_3 = iVar3 + 2 + (iVar3 / 0xb) * -0xc;
  *param_2 = (iVar1 + -0x31) * 100 + iVar2 + iVar3 / 0xb;
  return;
}

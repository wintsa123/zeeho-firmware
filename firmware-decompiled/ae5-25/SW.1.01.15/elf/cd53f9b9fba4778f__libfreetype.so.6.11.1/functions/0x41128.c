// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffc0。
// 名称：FUN_00041128
// 地址：0x41128
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00041128(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 < 1) {
    return param_3;
  }
  iVar6 = param_2 * 0xc + param_1;
  iVar5 = 0x62;
  iVar1 = param_3;
  do {
    iVar2 = *(int *)(param_1 + 4);
    param_1 = param_1 + 0xc;
    iVar4 = param_3 - iVar2;
    if (iVar4 < 0) {
      iVar4 = iVar2 - param_3;
    }
    if (iVar4 < iVar5) {
      iVar5 = iVar4;
      iVar1 = iVar2;
    }
  } while (iVar6 != param_1);
  uVar3 = iVar1 + 0x20U & 0xffffffc0;
  if (param_3 < iVar1) {
    if (param_3 < (int)(uVar3 - 0x2f)) {
      iVar1 = param_3;
    }
    return iVar1;
  }
  if ((int)(uVar3 + 0x2f) < param_3) {
    iVar1 = param_3;
  }
  return iVar1;
}

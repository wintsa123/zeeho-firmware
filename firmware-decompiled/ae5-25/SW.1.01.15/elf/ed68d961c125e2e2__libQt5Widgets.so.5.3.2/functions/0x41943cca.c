// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a94c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41943cca
// 地址：0x41943cca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41943cca(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar1 = *(int *)(param_3 + 0x10);
  iVar2 = *(int *)(param_3 + 0x14);
  iVar3 = *(int *)(param_3 + 0x18);
  iVar5 = *(int *)(param_3 + 0x1c);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar5;
  uVar4 = *(uint *)(param_3 + 0x54) & 1;
  if (*(uint *)(param_3 + 0x3c) < 2) {
    if ((uVar4 == 0) || (iVar2 = FUN_4188a94c(param_1), iVar2 == 0)) {
      iVar2 = 0x7fffff;
    }
    else {
      iVar2 = (param_1[2] - iVar1) + 1;
    }
    iVar2 = iVar2 + iVar1;
  }
  else {
    if (1 < *(uint *)(param_3 + 0x3c) - 2) {
      return param_1;
    }
    if (uVar4 == 0) {
      iVar2 = 0x7fffff;
    }
    else {
      iVar2 = *(int *)(param_3 + 0x40);
    }
    iVar2 = iVar2 + *param_1;
  }
  param_1[2] = iVar2 + -1;
  return param_1;
}

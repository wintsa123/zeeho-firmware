// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194b880、FUN_41948a44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194b94c
// 地址：0x4194b94c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b94c(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = (int)param_2 - (int)param_1 >> 3;
  if (8 < (int)param_2 - (int)param_1) {
    for (iVar5 = (iVar1 + -2) / 2;
        FUN_4194b880(param_1,iVar5,iVar1,param_1[iVar5 * 2],(param_1 + iVar5 * 2)[1],param_4),
        iVar5 != 0; iVar5 = iVar5 + -1) {
    }
  }
  for (; param_2 < param_3; param_2 = param_2 + 2) {
    iVar5 = FUN_41948a44(param_4,param_2,param_1);
    if (iVar5 != 0) {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      uVar4 = param_1[1];
      *param_2 = *param_1;
      param_2[1] = uVar4;
      FUN_4194b880(param_1,0,iVar1,uVar2,uVar3,param_4);
    }
  }
  return;
}

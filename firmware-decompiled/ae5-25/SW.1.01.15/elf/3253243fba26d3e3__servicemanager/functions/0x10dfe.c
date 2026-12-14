// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010df0、FUN_00010816，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010dfe
// 地址：0x10dfe
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010dfe(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  iVar1 = FUN_00010df0();
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  FUN_00010816(param_1,(iVar1 + 1) * 2,extraout_r2,param_4);
  return;
}

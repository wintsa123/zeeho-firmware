// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41912c48、FUN_4188a94c，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_418e4d10
// 地址：0x418e4d10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4d10(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  FUN_41912c48(param_1 + 9);
  iVar1 = FUN_4188a94c(param_1 + 0x74);
  if (iVar1 != 0) {
    FUN_41912c48(param_1 + 0x79,param_2,param_3);
  }
                    /* WARNING: Could not recover jumptable at 0x418e4d3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1);
  return;
}

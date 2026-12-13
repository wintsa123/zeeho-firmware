// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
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

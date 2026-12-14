// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41987930、FUN_41988488，根据条件分支处理，反编译提示：通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_41988564
// 地址：0x41988564
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41988564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)FUN_41987930();
  FUN_41988488(param_1,param_2,param_3);
  FUN_41988488(param_1,param_3,param_2);
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41988594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 4))(piVar1);
  return;
}

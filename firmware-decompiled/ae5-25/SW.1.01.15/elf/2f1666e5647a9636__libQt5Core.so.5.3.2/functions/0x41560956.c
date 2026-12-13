// 功能：功能未能确认；通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_41560956
// 地址：0x41560956
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41560956(int *param_1,undefined4 param_2)

{
  FUN_41570f20();
                    /* WARNING: Could not recover jumptable at 0x41576500. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x30))(param_1,param_2);
  return;
}

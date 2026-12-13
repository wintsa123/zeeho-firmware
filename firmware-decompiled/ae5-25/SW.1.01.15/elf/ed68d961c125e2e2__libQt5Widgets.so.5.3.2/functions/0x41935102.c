// 功能：通过表中偏移 0x124 处的函数指针转发调用。
// 名称：FUN_41935102
// 地址：0x41935102
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935102(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x4193510a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 4) + 0x124))();
  return;
}

// 功能：功能未能确认；通过 *param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_0015ff10
// 地址：0x15ff10
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0015ff10(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0015ff16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))();
  return;
}

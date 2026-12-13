// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_418e4c0c
// 地址：0x418e4c0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e4c0c(int param_1)

{
  if (*(int **)(param_1 + 0xcc) == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418e4c16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xcc) + 0x34))();
  return;
}

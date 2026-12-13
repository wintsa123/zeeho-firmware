// 功能：功能未能确认；通过 *param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_418d6d8c
// 地址：0x418d6d8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d6d8c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x418d6d92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))();
  return;
}

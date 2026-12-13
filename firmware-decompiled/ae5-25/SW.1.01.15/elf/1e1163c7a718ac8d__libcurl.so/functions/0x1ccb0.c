// 功能：功能未能确认；通过 *param_1 + 0x1c 处的函数指针间接调用。
// 名称：FUN_0001ccb0
// 地址：0x1ccb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ccb0(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ccb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c))();
  return;
}

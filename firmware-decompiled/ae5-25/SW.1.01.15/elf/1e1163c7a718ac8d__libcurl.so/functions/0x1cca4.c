// 功能：功能未能确认；通过 *param_1 + 0x14 处的函数指针间接调用。
// 名称：FUN_0001cca4
// 地址：0x1cca4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001cca4(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ccaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x14))();
  return;
}

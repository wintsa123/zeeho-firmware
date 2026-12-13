// 功能：功能未能确认；可见对 mod_timer 的调用。
// 名称：fib6_force_start_gc
// 地址：0xc06a7a84
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_force_start_gc(int param_1)

{
  if (*(int *)(param_1 + 0x3c8) == 0) {
    mod_timer(param_1 + 0x3c4,*(int *)(param_1 + 0x2f0) + -30000);
    return;
  }
  return;
}

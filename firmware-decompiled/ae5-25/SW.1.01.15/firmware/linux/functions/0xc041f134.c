// 功能：功能未能确认；可见对 debug_locks_off、do_oops_enter_exit_part_0 的调用。
// 名称：oops_enter
// 地址：0xc041f134
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void oops_enter(void)

{
  debug_locks_off();
  if (_DAT_c0837bb8 == 0) {
    return;
  }
  do_oops_enter_exit_part_0();
  return;
}

// 功能：功能未能确认；可见对 unblank_screen、console_unblank 的调用。
// 名称：bust_spinlocks
// 地址：0xc0536f18
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bust_spinlocks(int param_1)

{
  if (param_1 == 0) {
    unblank_screen();
    console_unblank();
    _DAT_c083a4c4 = _DAT_c083a4c4 + -1;
    if (_DAT_c083a4c4 == 0) {
      wake_up_klogd();
      return;
    }
  }
  else {
    _DAT_c083a4c4 = _DAT_c083a4c4 + 1;
  }
  return;
}

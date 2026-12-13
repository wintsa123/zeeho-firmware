// 功能：功能未能确认；可见对 tty_ldisc_put 的调用。
// 名称：tty_ldisc_deinit
// 地址：0xc0558004
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_deinit(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    tty_ldisc_put();
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

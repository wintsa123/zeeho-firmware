// 功能：功能未能确认；可见对 tty_port_tty_get、tty_wakeup 的调用。
// 名称：tty_port_tty_wakeup
// 地址：0xc05588d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_tty_wakeup(void)

{
  int iVar1;

  iVar1 = tty_port_tty_get();
  if (iVar1 == 0) {
    return;
  }
  tty_wakeup();
  tty_kref_put(iVar1);
  return;
}

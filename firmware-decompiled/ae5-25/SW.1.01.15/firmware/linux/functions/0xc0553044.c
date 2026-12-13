// 功能：功能未能确认；可见对 get_current_tty、__tty_hangup 的调用。
// 名称：tty_vhangup_self
// 地址：0xc0553044
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_vhangup_self(void)

{
  int iVar1;

  iVar1 = get_current_tty();
  if (iVar1 == 0) {
    return;
  }
  __tty_hangup(iVar1,0);
  tty_kref_put(iVar1);
  return;
}

// 功能：功能未能确认；可见对 tty_ldisc_ref、tty_ldisc_deref 的调用。
// 名称：tty_wakeup
// 地址：0xc05515a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_wakeup(int param_1)

{
  int *piVar1;

  if ((*(int *)(param_1 + 0x114) << 0x1a < 0) &&
     (piVar1 = (int *)tty_ldisc_ref(), piVar1 != (int *)0x0)) {
    if (*(code **)(*piVar1 + 0x3c) != (code *)0x0) {
      (**(code **)(*piVar1 + 0x3c))(param_1);
    }
    tty_ldisc_deref(piVar1);
  }
  __wake_up(param_1 + 0x144,1,1,4);
  return;
}

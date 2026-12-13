// 功能：功能未能确认；终端的刷新路径（tty_perform_flush），调用 tty_check_change、tty_ldisc_ref_wait、__tty_perform_flush。
// 名称：tty_perform_flush
// 地址：0xc0557330
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_perform_flush(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = tty_check_change();
  if (iVar1 == 0) {
    iVar2 = tty_ldisc_ref_wait(param_1);
    iVar1 = __tty_perform_flush(param_1,param_2);
    if (iVar2 != 0) {
      tty_ldisc_deref(iVar2);
      return iVar1;
    }
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 put_ldops、kfree 的调用。
// 名称：tty_ldisc_put
// 地址：0xc0557b28
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_ldisc_put(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    put_ldops(*param_1);
    kfree(param_1);
    return;
  }
  if (DAT_c08347e7 == '\0') {
    DAT_c08347e7 = 1;
    warn_slowpath_null("drivers/tty/tty_ldisc.c",0xcd);
    return;
  }
  return;
}

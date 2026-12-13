// 功能：功能未能确认；可见对 printk、down 的调用。
// 名称：suspend_console
// 地址：0xc043d5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void suspend_console(void)

{
  if (DAT_c080a5a4 == '\0') {
    return;
  }
  printk("Suspending console(s) (use no_console_suspend to debug)\n");
  down(&DAT_c080a5c8);
  if (_DAT_c08397d4 == 0) {
    _DAT_c08397d8 = 1;
    _DAT_c08397dc = 1;
  }
  _DAT_c08397d4 = 1;
  up(&DAT_c080a5c8);
  return;
}

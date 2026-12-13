// 功能：功能未能确认；可见对 is_console_locked、warn_slowpath_null 的调用。
// 名称：poke_blanked_console
// 地址：0xc0561e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void poke_blanked_console(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xf6e);
  }
  del_timer(&DAT_c081e7d8);
  _DAT_c0848dfc = 0;
  if (((_DAT_c0848e14 == 0) && (*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) != 0)) &&
     (*(char *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0xdc) != '\x01')) {
    if (_DAT_c0848618 != 0) {
      do_unblank_screen();
      return;
    }
    if (DAT_c081e848 != 0) {
      mod_timer(&DAT_c081e7d8,DAT_c081e848 * 100 + -30000,0xffff8ad0,DAT_c081e848,in_r3);
      _DAT_c0848df4 = 1;
      return;
    }
  }
  return;
}

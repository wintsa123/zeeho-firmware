// 功能：取消屏幕消隐：检查锁后恢复调色板、重绘屏幕、更新光标并重启消隐定时器，广播 VT_EVENT_UNBLANK。
// 名称：do_unblank_screen
// 地址：0xc05612e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void do_unblank_screen(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0xf31);
  }
  _DAT_c0848e14 = 0;
  if (_DAT_c0848618 != 0) {
    if ((0x3e < _DAT_c084861c) ||
       (iVar1 = *(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14), iVar1 == 0)) {
      printk(&DAT_c0764ed8,_DAT_c084861c + 1,0,param_4);
      return;
    }
    if ((*(char *)(iVar1 + 0xdc) == '\0') ||
       ((_DAT_c083a4c4 != 0 && (*(char *)(iVar1 + 0x1f8) != '\0')))) {
      if (DAT_c081e848 != 0) {
        mod_timer(&DAT_c081e7d8,DAT_c081e848 * 100 + -30000);
        _DAT_c0848df4 = 1;
      }
      _DAT_c0848618 = 0;
      iVar2 = (**(code **)(*(int *)(iVar1 + 0xd0) + 0x28))(iVar1,0,param_1);
      if ((iVar2 != 0) || ((_DAT_c083a4c4 != 0 && (*(char *)(iVar1 + 0x1f8) != '\0')))) {
        redraw_screen(iVar1,0);
      }
      if (_DAT_c0848e04 != (code *)0x0) {
        (*_DAT_c0848e04)(0);
      }
      set_palette(iVar1);
      set_cursor(iVar1);
      vt_event_post(4,*(undefined2 *)(iVar1 + 0xa8),*(undefined2 *)(iVar1 + 0xa8),param_4);
      return;
    }
  }
  return;
}

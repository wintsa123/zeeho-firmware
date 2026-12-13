// 功能：更新 region。
// 名称：update_region
// 地址：0xc0560354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_region(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vt.c",0x18e);
  }
  if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
    hide_cursor(param_1);
    do_update_region(param_1,param_2,param_3);
    set_cursor(param_1);
    return;
  }
  return;
}

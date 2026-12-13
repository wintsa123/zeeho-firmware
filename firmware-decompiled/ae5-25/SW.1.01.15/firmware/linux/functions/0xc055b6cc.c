// 功能：功能未能确认；可见对 is_console_locked、warn_slowpath_null 的调用。
// 名称：vcs_size
// 地址：0xc055b6cc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int vcs_size(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x2c);
  iVar1 = is_console_locked();
  if (_DAT_c083a4c4 == 0 && iVar1 == 0) {
    warn_slowpath_null("drivers/tty/vt/vc_screen.c",0xa9,extraout_r2,0,param_4);
  }
  iVar1 = vcs_vc(param_1,0);
  if (iVar1 == 0) {
    return -6;
  }
  iVar1 = *(int *)(iVar1 + 0xac) * *(int *)(iVar1 + 0xb0);
  if (iVar2 << 0x18 < 0) {
    iVar1 = (iVar1 + 2) * 2;
  }
  return iVar1;
}

// 功能：功能未能确认；可见对 dfb_windowstack_lock、dfb_wm_set_window_config 的调用。
// 名称：dfb_window_change_options
// 地址：0x5ddf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_change_options(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_c0 [24];
  uint local_a8;

  uVar3 = 0;
  if (param_2 != 0 || param_3 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x17c);
    iVar1 = dfb_windowstack_lock(uVar3);
    if (iVar1 != 0) {
      return 0x192fa3be;
    }
    if (-1 < *(int *)(param_1 + 0xb0) << 0x1c) {
      local_a8 = param_3 | *(uint *)(param_1 + 0xd0) & ~param_2;
      uVar2 = dfb_wm_set_window_config(param_1,auStack_c0,0x10);
      dfb_windowstack_unlock(uVar3);
      return uVar2;
    }
    dfb_windowstack_unlock(uVar3);
    uVar3 = 0x192fa3bd;
  }
  return uVar3;
}

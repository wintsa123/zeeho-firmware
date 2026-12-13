// 功能：功能未能确认；可见对 dfb_windowstack_lock、dfb_wm_restack_window 的调用。
// 名称：dfb_window_lowertobottom
// 地址：0x5d6d8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_lowertobottom(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if ((*(uint *)(param_1 + 0xb0) & 8) == 0) {
    uVar2 = dfb_wm_restack_window(param_1,0);
    dfb_windowstack_unlock(uVar3);
    return uVar2;
  }
  dfb_windowstack_unlock(uVar3);
  return 0x192fa3bd;
}

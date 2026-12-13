// 功能：功能未能确认；可见对 dfb_windowstack_lock、dfb_windowstack_unlock 的调用。
// 名称：dfb_window_request_focus
// 地址：0x5e520
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_request_focus(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  iVar1 = dfb_windowstack_lock(uVar3);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0xb0) << 0x1c < 0) {
    dfb_windowstack_unlock(uVar3);
    return 0x192fa3bd;
  }
  uVar2 = dfb_wm_request_focus(param_1);
  dfb_windowstack_unlock(uVar3);
  return uVar2;
}

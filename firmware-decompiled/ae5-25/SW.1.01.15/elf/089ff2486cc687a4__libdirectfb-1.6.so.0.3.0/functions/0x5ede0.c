// 功能：功能未能确认；可见对 dfb_windowstack_lock、dfb_wm_update_stack 的调用。
// 名称：dfb_windowstack_repaint_all
// 地址：0x5ede0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_windowstack_repaint_all(int param_1)

{
  undefined4 uVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = dfb_windowstack_lock();
  if (local_20 == 0) {
    local_18 = *(int *)(param_1 + 0x20) + -1;
    local_14 = *(int *)(param_1 + 0x24) + -1;
    local_1c = local_20;
    uVar1 = dfb_wm_update_stack(param_1,&local_20,0);
    dfb_windowstack_unlock(param_1);
    return uVar1;
  }
  return 0x192fa3be;
}

// 功能：功能未能确认；可见对 dfb_windowstack_lock、dfb_layer_context_active 的调用。
// 名称：FUN_0005eba0
// 地址：0x5eba0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005eba0(int param_1)

{
  int iVar1;

  if (((*(int *)(param_1 + 0xd8) == 0) && (*(int *)(param_1 + 0x1c4) == 0)) ||
     (iVar1 = dfb_windowstack_lock(param_1), iVar1 != 0)) {
    return;
  }
  iVar1 = dfb_layer_context_active(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xd8) != 0) {
      if (*(int *)(param_1 + 0x1c4) != 0) {
        *(uint *)(param_1 + 0xe0) = *(uint *)(param_1 + 0xe0) | 0x800;
      }
      dfb_wm_process_input(param_1,param_1 + 0xd4);
    }
    if (*(int *)(param_1 + 0x1c4) != 0) {
      dfb_wm_process_input(param_1,param_1 + 0x1c0);
    }
  }
  dfb_windowstack_unlock(param_1);
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  return;
}

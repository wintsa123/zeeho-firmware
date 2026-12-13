// 功能：功能未能确认；可见对 dfb_layer_at、dfb_layer_context_lock 的调用。
// 名称：dfb_layer_context_find_window
// 地址：0x51d54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_context_find_window(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;

  piVar1 = (int *)dfb_layer_at(*(undefined4 *)(param_1 + 0xac));
  if (*(int *)(*piVar1 + 8) << 0x1f < 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x1ac);
    iVar2 = dfb_layer_context_lock(param_1);
    if (iVar2 == 0) {
      iVar2 = dfb_wm_window_lookup(uVar3,param_2,&local_14);
      if ((iVar2 != 0) || (iVar2 = fusion_ref_up(local_14 + 0x20,0), iVar2 != 0)) {
        local_14 = 0;
      }
      dfb_layer_context_unlock(param_1);
      return local_14;
    }
  }
  return 0;
}

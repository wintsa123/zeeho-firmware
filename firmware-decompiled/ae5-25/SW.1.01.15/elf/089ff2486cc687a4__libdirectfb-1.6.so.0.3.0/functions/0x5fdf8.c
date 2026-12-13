// 功能：功能未能确认；可见对 fusion_ref_up、dfb_layer_context_lock 的调用。
// 名称：dfb_wm_close_all_stacks
// 地址：0x5fdf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_wm_close_all_stacks(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int extraout_r3;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 4);
    while( true ) {
      iVar2 = *(int *)(iVar3 + 0x10);
      fusion_ref_up(iVar2 + 0x20,0,param_3,iVar1,param_4);
      dfb_layer_context_lock(iVar2);
      if (*(int *)(iVar3 + 0xb4) << 0x1f < 0) {
        dfb_wm_close_stack(iVar3);
      }
      dfb_layer_context_unlock(iVar2);
      fusion_ref_down(iVar2 + 0x20,0);
      if (iVar4 == 0) break;
      iVar1 = extraout_r3;
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 4);
      param_3 = extraout_r2;
    }
  }
  return 0;
}

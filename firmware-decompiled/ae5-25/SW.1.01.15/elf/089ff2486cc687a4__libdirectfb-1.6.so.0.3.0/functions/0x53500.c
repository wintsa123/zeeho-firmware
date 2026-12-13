// 功能：功能未能确认；可见对 dfb_layer_region_lock、dfb_layer_region_unlock 的调用。
// 名称：dfb_layer_region_get_surface
// 地址：0x53500
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_region_get_surface(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dfb_layer_region_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  if (*(int *)(param_1 + 0x130) == 0) {
    dfb_layer_region_unlock(param_1,0);
    uVar2 = 0x192fa3ad;
  }
  else {
    iVar1 = fusion_ref_up(*(int *)(param_1 + 0x130) + 0x20);
    if (iVar1 != 0) {
      dfb_layer_region_unlock(param_1);
      return 0x192fa3be;
    }
    *param_2 = *(undefined4 *)(param_1 + 0x130);
    dfb_layer_region_unlock(param_1);
    uVar2 = 0;
  }
  return uVar2;
}

// 功能：功能未能确认；可见对 dfb_layer_region_lock、dfb_layer_region_unlock 的调用。
// 名称：dfb_layer_region_deactivate
// 地址：0x53280
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_region_deactivate(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = dfb_layer_region_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  uVar2 = *(uint *)(param_1 + 200);
  if (-1 < (int)(uVar2 << 0x1d)) {
    dfb_layer_region_unlock(param_1);
    return 0;
  }
  if ((int)(uVar2 << 0x1c) < 0) {
    iVar1 = FUN_00052d0c(param_1);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = *(uint *)(param_1 + 200);
  }
  *(uint *)(param_1 + 200) = uVar2 & 0xfffffffb;
  dfb_layer_region_unlock(param_1);
  return 0;
}

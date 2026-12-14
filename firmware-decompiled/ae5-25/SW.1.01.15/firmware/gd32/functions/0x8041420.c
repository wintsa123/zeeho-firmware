// 功能：处理车辆配置变更，记录 SeatSet 的保存值。
// 名称：FUN_08041420
// 地址：0x8041420
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08041420(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 1U & 0xff;
  if (uVar1 < 2) {
    FUN_080206f0(2,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/App/bcma.c"
                 ,0x1f22,"save SeatSet=%d",param_1);
    FUN_08041404(uVar1);
  }
  return;
}

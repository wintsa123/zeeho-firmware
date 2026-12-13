// 功能：功能未能确认；检查条件 param_1 != 0x810060f。
// 名称：gal_is_yuv_format
// 地址：0x165a8
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

uint gal_is_yuv_format(uint param_1)

{
  uint uVar1;
  bool bVar2;

  bVar2 = (param_1 - 0x200806 & 0xfffffffd) == 0;
  uVar1 = param_1;
  if (bVar2 || (param_1 == 0x8100609 || param_1 == 0x810060a)) {
    uVar1 = 1;
  }
  if (!bVar2 && (param_1 != 0x8100609 && param_1 != 0x810060a)) {
    if (param_1 != 0x810060f) {
      uVar1 = (uint)(param_1 == 0x418c15 || param_1 == 0x8100614);
      if (param_1 == 0x10100810) {
        uVar1 = 1;
      }
      return uVar1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

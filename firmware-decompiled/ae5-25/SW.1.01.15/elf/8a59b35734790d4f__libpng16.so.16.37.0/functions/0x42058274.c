// 功能：功能未能确认；可见对 png_get_y_pixels_per_meter 的调用。
// 名称：png_get_y_pixels_per_inch
// 地址：0x42058274
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_y_pixels_per_inch(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  iVar1 = png_get_y_pixels_per_meter();
  if (iVar1 < 0) {
    return 0;
  }
  iVar1 = FUN_420564a0(&uStack_c,iVar1,0x7f,5000);
  if (iVar1 == 0) {
    return 0;
  }
  return uStack_c;
}

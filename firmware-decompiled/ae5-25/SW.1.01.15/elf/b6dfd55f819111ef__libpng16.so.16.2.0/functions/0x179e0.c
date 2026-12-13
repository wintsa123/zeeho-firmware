// 功能：功能未能确认；可见对 png_get_y_pixels_per_meter 的调用。
// 名称：png_get_y_pixels_per_inch
// 地址：0x179e0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_y_pixels_per_inch(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  uVar2 = png_get_y_pixels_per_meter();
  uStack_c = (undefined4)((ulonglong)uVar2 >> 0x20);
  iVar1 = (int)uVar2;
  if ((iVar1 < 0) || (iVar1 = FUN_00015ff0(&uStack_c,iVar1,0x7f,5000,iVar1), iVar1 == 0)) {
    uStack_c = 0;
  }
  return uStack_c;
}

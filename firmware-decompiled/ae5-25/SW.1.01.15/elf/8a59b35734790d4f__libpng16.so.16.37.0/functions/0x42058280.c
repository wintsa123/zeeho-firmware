// 功能：功能未能确认；可见对 png_get_x_offset_microns、png_warning 的调用。
// 名称：png_get_x_offset_inches_fixed
// 地址：0x42058280
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_x_offset_inches_fixed(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_14 [3];

  uVar2 = png_get_x_offset_microns();
  iVar1 = FUN_420564a0(auStack_14,uVar2,500,0x7f);
  if (iVar1 == 0) {
    png_warning(param_1,"fixed point overflow ignored");
    auStack_14[0] = 0;
  }
  return auStack_14[0];
}

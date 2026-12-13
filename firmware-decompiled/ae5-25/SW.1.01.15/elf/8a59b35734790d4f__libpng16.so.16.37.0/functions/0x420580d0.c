// 功能：功能未能确认。
// 名称：png_get_y_pixels_per_meter
// 地址：0x420580d0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_y_pixels_per_meter(int param_1,int param_2)

{
  if (((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x80) == 0)) ||
     (*(char *)(param_2 + 200) != '\x01')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0xc4);
}

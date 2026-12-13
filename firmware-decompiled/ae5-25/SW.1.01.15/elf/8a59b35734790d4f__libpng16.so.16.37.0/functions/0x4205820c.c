// 功能：功能未能确认。
// 名称：png_get_x_offset_pixels
// 地址：0x4205820c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_x_offset_pixels(int param_1,int param_2)

{
  if (((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x100) == 0)) ||
     (*(char *)(param_2 + 0xbc) != '\0')) {
    return 0;
  }
  return *(undefined4 *)(param_2 + 0xb4);
}

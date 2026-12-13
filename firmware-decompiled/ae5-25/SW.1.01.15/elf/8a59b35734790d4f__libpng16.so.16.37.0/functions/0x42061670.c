// 功能：功能未能确认。
// 名称：png_get_uint_32
// 地址：0x42061670
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_get_uint_32(byte *param_1)

{
  return (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
         (uint)param_1[2] * 0x100;
}

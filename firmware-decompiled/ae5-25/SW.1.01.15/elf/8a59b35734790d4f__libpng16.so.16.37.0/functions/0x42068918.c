// 功能：功能未能确认。
// 名称：png_save_uint_32
// 地址：0x42068918
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_save_uint_32(undefined1 *param_1,undefined4 param_2)

{
  param_1[3] = (char)param_2;
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  return;
}

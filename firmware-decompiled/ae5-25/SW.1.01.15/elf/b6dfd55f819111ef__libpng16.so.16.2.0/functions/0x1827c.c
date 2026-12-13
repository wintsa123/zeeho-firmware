// 功能：功能未能确认。
// 名称：png_get_palette_max
// 地址：0x1827c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_palette_max(int param_1,int param_2)

{
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x294);
}

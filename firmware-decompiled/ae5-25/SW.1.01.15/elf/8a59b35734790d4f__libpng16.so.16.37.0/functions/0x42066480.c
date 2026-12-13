// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：png_get_current_row_number
// 地址：0x42066480
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_current_row_number(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x260);
}

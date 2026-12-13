// 功能：功能未能确认；可见对 png_set_filler 的调用。
// 名称：png_set_add_alpha
// 地址：0x42065f64
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_add_alpha(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  png_set_filler();
  if ((int)(*(uint *)(param_1 + 0x1c4) << 0x10) < 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x1000000;
  }
  return;
}

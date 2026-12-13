// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：png_set_bgr
// 地址：0x42065e44
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_bgr(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 1;
  }
  return;
}

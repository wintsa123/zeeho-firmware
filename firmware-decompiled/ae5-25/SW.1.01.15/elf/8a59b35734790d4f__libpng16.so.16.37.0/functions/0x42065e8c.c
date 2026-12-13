// 功能：功能未能确认。
// 名称：png_set_packswap
// 地址：0x42065e8c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_packswap(int param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x298) < 8)) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x10000;
  }
  return;
}

// 功能：功能未能确认；可见将 8 写入 param_1 偏移 0x2a1 处的操作。
// 名称：png_set_packing
// 地址：0x23004
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_packing(int param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x2a0) < 8)) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 4;
    *(undefined1 *)(param_1 + 0x2a1) = 8;
  }
  return;
}

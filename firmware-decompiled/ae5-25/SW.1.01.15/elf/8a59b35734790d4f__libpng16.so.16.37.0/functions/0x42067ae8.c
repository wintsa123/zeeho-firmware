// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x21c 处的操作。
// 名称：png_set_compression_strategy
// 地址：0x42067ae8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_compression_strategy(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x21c) = param_2;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 1;
  }
  return;
}

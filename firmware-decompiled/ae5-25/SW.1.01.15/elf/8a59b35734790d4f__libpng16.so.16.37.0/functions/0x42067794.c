// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20c 处的操作。
// 名称：png_set_compression_level
// 地址：0x42067794
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_compression_level(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x20c) = param_2;
  }
  return;
}

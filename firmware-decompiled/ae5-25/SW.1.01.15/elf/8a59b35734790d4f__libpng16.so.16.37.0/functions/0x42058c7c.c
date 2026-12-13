// 功能：读取并返回 param_1 偏移 0x3f8 处的字段。
// 名称：png_get_io_state
// 地址：0x42058c7c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_io_state(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3f8);
}

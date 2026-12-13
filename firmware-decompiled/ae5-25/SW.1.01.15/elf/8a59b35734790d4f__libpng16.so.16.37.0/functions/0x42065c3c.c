// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x37c 处的操作。
// 名称：png_set_read_user_chunk_fn
// 地址：0x42065c3c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_read_user_chunk_fn(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x37c) = param_2;
    *(undefined4 *)(param_1 + 0x380) = param_3;
  }
  return;
}

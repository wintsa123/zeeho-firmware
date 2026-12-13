// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：aws_huffman_decoder_reset
// 地址：0x544a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_huffman_decoder_reset(int param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}

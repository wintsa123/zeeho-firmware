// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：aws_utf8_decoder_reset
// 地址：0x5629e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_utf8_decoder_reset(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}

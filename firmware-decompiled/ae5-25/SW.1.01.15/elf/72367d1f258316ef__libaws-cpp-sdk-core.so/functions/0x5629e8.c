// 功能：重置 UTF-8 解码器状态：把已解码码点、最小阈值和待续字节计数清零。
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

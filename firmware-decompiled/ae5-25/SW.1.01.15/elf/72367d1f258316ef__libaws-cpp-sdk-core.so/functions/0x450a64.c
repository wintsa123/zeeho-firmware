// 功能：重置 HTTP/1 通道统计计数：清零偏移 8、0x10、0x18、0x1c 处的计数器
// 名称：aws_crt_statistics_http1_channel_reset
// 地址：0x450a64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_crt_statistics_http1_channel_reset(int param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

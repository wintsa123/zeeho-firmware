// 功能：调用 memset 按字节填充内存。
// 名称：aws_crt_statistics_http2_channel_init
// 地址：0x450a98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_crt_statistics_http2_channel_init(undefined4 *param_1)

{
  memset(param_1,0,0x20);
  *param_1 = 0x201;
  return;
}

// 功能：调用 memset 按字节填充内存。
// 名称：aws_tls_ctx_options_init_default_client
// 地址：0x46e20e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_tls_ctx_options_init_default_client(undefined4 *param_1,undefined4 param_2)

{
  memset(param_1,0,0x54);
  *param_1 = param_2;
  param_1[1] = 0x80;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x11] = g_aws_channel_max_fragment_size;
  return;
}

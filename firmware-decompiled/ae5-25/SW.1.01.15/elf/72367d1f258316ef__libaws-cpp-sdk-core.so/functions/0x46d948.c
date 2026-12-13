// 功能：调用 memset 按字节填充内存。
// 名称：aws_crt_statistics_socket_init
// 地址：0x46d948
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_crt_statistics_socket_init(undefined4 *param_1)

{
  memset(param_1,0,0x18);
  *param_1 = 0x100;
  return 0;
}

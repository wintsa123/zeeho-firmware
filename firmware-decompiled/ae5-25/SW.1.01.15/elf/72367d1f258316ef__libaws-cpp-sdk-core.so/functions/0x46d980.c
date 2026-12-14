// 功能：重置 socket 统计计数器
// 名称：aws_crt_statistics_socket_reset
// 地址：0x46d980
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_crt_statistics_socket_reset(int param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  return;
}

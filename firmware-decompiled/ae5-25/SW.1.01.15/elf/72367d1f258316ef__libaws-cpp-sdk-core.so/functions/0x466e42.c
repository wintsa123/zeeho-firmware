// 功能：功能未能确认。
// 名称：aws_socket_is_open
// 地址：0x466e42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint aws_socket_is_open(int param_1)

{
  return ~*(uint *)(param_1 + 0xf8) >> 0x1f;
}

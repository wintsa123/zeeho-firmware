// 功能：功能未能确认。
// 名称：nl_socket_disable_msg_peek
// 地址：0x1e7b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_disable_msg_peek(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffff7 | 0x10;
  return;
}

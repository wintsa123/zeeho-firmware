// 功能：读取并返回 param_1 偏移 0x10 处的字段。
// 名称：nl_socket_get_peer_port
// 地址：0x1e390
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_socket_get_peer_port(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}

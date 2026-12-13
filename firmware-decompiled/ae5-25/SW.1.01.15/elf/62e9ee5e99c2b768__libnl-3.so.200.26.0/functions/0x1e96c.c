// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：nl_socket_set_msg_buf_size
// 地址：0x1e96c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_socket_set_msg_buf_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return 0;
}

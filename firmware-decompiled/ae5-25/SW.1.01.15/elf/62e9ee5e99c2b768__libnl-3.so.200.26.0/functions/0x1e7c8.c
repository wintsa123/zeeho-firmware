// 功能：将调用转交给 nl_cb_get。
// 名称：nl_socket_get_cb
// 地址：0x1e7c8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_get_cb(int param_1)

{
  nl_cb_get(*(undefined4 *)(param_1 + 0x2c));
  return;
}

// 功能：将调用转交给 nl_cb_set。
// 名称：nl_socket_disable_seq_check
// 地址：0x1e0fc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_disable_seq_check(int param_1)

{
  nl_cb_set(*(undefined4 *)(param_1 + 0x2c),8,3,&LAB_0001dd98_1,0);
  return;
}

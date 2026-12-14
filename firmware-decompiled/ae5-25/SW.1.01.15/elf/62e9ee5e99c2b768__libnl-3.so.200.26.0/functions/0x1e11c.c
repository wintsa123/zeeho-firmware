// 功能：实现 nl_socket_use_seq：处理相关业务逻辑；读写参数对象字段。
// 名称：nl_socket_use_seq
// 地址：0x1e11c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_use_seq(int param_1)

{
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  return;
}

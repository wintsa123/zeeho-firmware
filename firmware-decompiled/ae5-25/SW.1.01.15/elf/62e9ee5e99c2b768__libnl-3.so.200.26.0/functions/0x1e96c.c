// 功能：实现 nl_socket_set_msg_buf_size：检查条件或比较数据并返回判断结果；读写参数对象字段，返回处理结果。
// 名称：nl_socket_set_msg_buf_size
// 地址：0x1e96c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_socket_set_msg_buf_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return 0;
}

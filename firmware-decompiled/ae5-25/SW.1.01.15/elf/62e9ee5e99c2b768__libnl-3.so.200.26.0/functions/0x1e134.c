// 功能：实现 nl_socket_enable_auto_ack：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0xffffffdf。
// 名称：nl_socket_enable_auto_ack
// 地址：0x1e134
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_enable_auto_ack(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xffffffdf;
  return;
}

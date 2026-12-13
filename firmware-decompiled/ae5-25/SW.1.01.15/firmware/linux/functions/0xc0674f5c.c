// 功能：将调用转交给 __udp4_lib_rcv。
// 名称：udplite_rcv
// 地址：0xc0674f5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void udplite_rcv(undefined4 param_1)

{
  __udp4_lib_rcv(param_1,&DAT_c0802d8c,0x88);
  return;
}

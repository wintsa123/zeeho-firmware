// 功能：将调用转交给 l2cap_release_packet_buffer，不传入参数。
// 名称：rfcomm_release_packet_buffer
// 地址：0x6ca10
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_release_packet_buffer(void)

{
  l2cap_release_packet_buffer();
  return;
}

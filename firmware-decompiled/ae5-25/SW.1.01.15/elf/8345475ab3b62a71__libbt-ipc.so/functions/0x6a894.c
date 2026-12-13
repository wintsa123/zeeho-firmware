// 功能：将调用转交给 hci_get_outgoing_packet_buffer，不传入参数。
// 名称：lib_hfp_hf_get_sco_packet_buf
// 地址：0x6a894
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_hfp_hf_get_sco_packet_buf(void)

{
  hci_get_outgoing_packet_buffer();
  return;
}

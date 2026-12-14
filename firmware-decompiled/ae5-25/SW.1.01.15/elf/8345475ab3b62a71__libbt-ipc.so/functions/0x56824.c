// 功能：SCO 包发送条件判断：包缓冲未被保留时进一步检查已准备 SCO 包是否可发送。
// 名称：hci_can_send_sco_packet_now
// 地址：0x56824
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 hci_can_send_sco_packet_now(void)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = hci_is_packet_buffer_reserved();
  if (iVar2 == 0) {
    uVar1 = hci_can_send_prepared_sco_packet_now();
    return uVar1;
  }
  return 0;
}

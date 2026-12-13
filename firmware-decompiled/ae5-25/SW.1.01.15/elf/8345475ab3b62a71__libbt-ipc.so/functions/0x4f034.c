// 功能：功能未能确认；可见对 get_fifo_instance、MessageSendLater 的调用。
// 名称：pbapc_pull_next_packet
// 地址：0x4f034
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void pbapc_pull_next_packet(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;

  if (DAT_001393d8 != 4) {
    return;
  }
  iVar1 = get_fifo_instance();
  uVar2 = (**(code **)(iVar1 + 0x14))(10);
  if (uVar2 < 0x27fe) {
    MessageSendLater(0x42,0,100,in_r3);
    return;
  }
  DAT_001722d0 = 0;
  DAT_001722a0 = 10;
  goep_client_request_can_send_now(DAT_001722a4);
  return;
}

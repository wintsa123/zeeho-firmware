// 功能：功能未能确认；可见对 skb_alloc_and_init、h5_enqueue 的调用。
// 名称：hci_h5_send_cmd
// 地址：0x1b080
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 hci_h5_send_cmd(int param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;

  if ((param_1 != 1) || (iVar2 = skb_alloc_and_init(), iVar2 == 0)) {
    return 0xffff;
  }
  h5_enqueue();
  num_hci_cmd_pkts = num_hci_cmd_pkts + -1;
  sVar1 = *param_2;
  FUN_00019070("HCI Command opcode(0x%04X)",sVar1);
  if (sVar1 == 0xc03) {
    FUN_00019070("RX HCI RESET Command, stop hw init timer");
    h5_stop_hw_init_ready_timer();
  }
  FUN_00019830();
  return param_3;
}

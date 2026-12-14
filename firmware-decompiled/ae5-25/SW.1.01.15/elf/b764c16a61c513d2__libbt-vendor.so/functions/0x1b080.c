// 功能：实现 hci_h5_send_cmd：设置、写入或发送数据；调用 skb_alloc_and_init、h5_enqueue、FUN_00019070、opcode、h5_stop_hw_init_ready_timer，使用字符串 "HCI Command opcode(0x%04X)"，根据条件分支处理，返回处理结果。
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

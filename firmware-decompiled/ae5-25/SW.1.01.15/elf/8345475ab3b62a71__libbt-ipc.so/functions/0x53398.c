// 功能：初始化蓝牙协议栈核心：运行循环、HCI 初始化及事件/ACL 包处理注册、GAP 可连接控制。
// 名称：Blueware_Core_Init
// 地址：0x53398
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void Blueware_Core_Init(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  blueware_evt_cb = param_1;
  run_loop_init(param_2);
  iVar1 = hci_init();
  if (iVar1 != 0) {
    bw_debug(0,"hci initialise failed");
  }
  memset(&DAT_0015a2c4,0,0x7c);
  DAT_0015a300 = 0;
  DAT_0015a2f4 = 2;
  DAT_0015a2f0 = 1;
  linked_list_add(&DAT_0015a2e4,&DAT_0015a2ec);
  DAT_0015a308 = 3;
  DAT_0015a30c = 4;
  linked_list_add(&DAT_0015a2e4,&DAT_0015a304);
  DAT_0015a31c = 3;
  DAT_0015a320 = 6;
  linked_list_add(&DAT_0015a2e4,&DAT_0015a318);
  DAT_0015a33c = 0x5f915;
  hci_add_event_handler(&DAT_0015a338);
  hci_register_acl_packet_handler(&LAB_00060610_1);
  lib_gap_connectable_control(0);
  return;
}

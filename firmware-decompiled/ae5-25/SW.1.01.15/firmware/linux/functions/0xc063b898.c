// 功能：功能未能确认；可见对 net_rx_queue_update_kobjects_part_0 的调用。
// 名称：net_rx_queue_update_kobjects
// 地址：0xc063b898
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_rx_queue_update_kobjects(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x410) == 0) {
    return 0;
  }
  uVar1 = net_rx_queue_update_kobjects_part_0();
  return uVar1;
}

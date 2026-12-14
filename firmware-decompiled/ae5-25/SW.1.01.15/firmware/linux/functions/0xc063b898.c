// 功能：更新 net_device 的 RX 队列 sysfs kobject：若定义了 rx_queue 回调（netdev+0x410 非空）则调用具体实现完成队列 kobject 创建/删除，否则直接返回 0。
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

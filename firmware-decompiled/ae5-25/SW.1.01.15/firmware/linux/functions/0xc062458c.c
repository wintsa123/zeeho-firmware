// 功能：注销设备的接收 handler：在接收回调仍为空时 dump_stack 并打印告警，否则将 dev->rx_handler 清空并调用 synchronize_net 等待在途 RX 处理路径退出。
// 名称：netdev_rx_handler_unregister
// 地址：0xc062458c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_rx_handler_unregister(int param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x1006);
    dump_stack();
  }
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  synchronize_net();
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  return;
}

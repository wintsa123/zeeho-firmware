// 功能：启动以太网数据通路：调用 rx_fill 填充接收请求，清零发送忙计数并唤醒网络发送队列。
// 名称：eth_start
// 地址：0xc0615d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void eth_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;

  printk(&DAT_c0777e40,*(undefined4 *)(param_1 + 4),"eth_start");
  rx_fill(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  netif_tx_wake_queue(*(undefined4 *)(*(int *)(param_1 + 4) + 0x228),extraout_r1,0,param_4);
  return;
}

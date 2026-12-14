// 功能：设置真实接收队列数：校验非零且不超过分配队列数，调用 net_rx_queue_update_kobjects 同步队列对象，更新 dev 的 real_num_rx_queues，未持 RTNL 时告警并 dump_stack。
// 名称：netif_set_real_num_rx_queues
// 地址：0xc0624e64
// 组件：Linux
// 反编译器：Ghidra 12.2

int netif_set_real_num_rx_queues(int param_1,uint param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return -0x16;
  }
  if (*(uint *)(param_1 + 0x1e0) < param_2) {
    return -0x16;
  }
  if (*(char *)(param_1 + 0x2b0) == '\x01') {
    iVar1 = rtnl_is_locked();
    if (iVar1 == 0) {
      printk(&DAT_c0783e04,"net/core/dev.c",0x8e8);
      dump_stack();
    }
    iVar1 = net_rx_queue_update_kobjects(param_1,*(undefined4 *)(param_1 + 0x1e4),param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(uint *)(param_1 + 0x1e4) = param_2;
  return 0;
}

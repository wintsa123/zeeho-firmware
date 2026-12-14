// 功能：修改设备发送队列长度：新旧值不同则写入并发送 NETDEV_CHANGE_TX_QUEUE_LEN(0x1e) 通知，通知被拒绝时打印拒绝日志、恢复旧值并返回 -EFAULT。
// 名称：change_tx_queue_len
// 地址：0xc063b0ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 change_tx_queue_len(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x278);
  if (iVar2 != param_2) {
    *(int *)(param_1 + 0x278) = param_2;
    uVar1 = call_netdevice_notifiers(0x1e,param_1,param_3,param_4,param_4);
    if (1 < (int)(uVar1 & 0xffff7fff)) {
      netdev_err(param_1,"refused to change device tx_queue_len\n");
      *(int *)(param_1 + 0x278) = iVar2;
      return 0xfffffff2;
    }
  }
  return 0;
}

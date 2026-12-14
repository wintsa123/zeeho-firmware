// 功能：跨设备转发入口：调用 __dev_forward_skb 做清理与校验，成功后用 netif_rx_internal 将 skb 注入接收队列，失败则释放在处理函数内部完成。
// 名称：dev_forward_skb
// 地址：0xc06281a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_forward_skb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __dev_forward_skb();
  if (iVar1 == 0) {
    netif_rx_internal(param_2);
    return;
  }
  return;
}

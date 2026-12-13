// 功能：功能未能确认；可见对 netif_receive_skb 的调用。
// 名称：_rtw_netif_receive_skb
// 地址：0x67d54
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_netif_receive_skb(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x14) = param_1;
  netif_receive_skb(param_2);
  return;
}

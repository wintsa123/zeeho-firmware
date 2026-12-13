// 功能：功能未能确认；可见对 __dev_forward_skb、netif_rx_internal 的调用。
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

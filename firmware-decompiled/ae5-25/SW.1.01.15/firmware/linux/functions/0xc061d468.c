// 功能：功能未能确认；可见对 net_ratelimit、printk 的调用。
// 名称：__skb_warn_lro_forwarding
// 地址：0xc061d468
// 组件：Linux
// 反编译器：Ghidra 12.2

void __skb_warn_lro_forwarding(int param_1)

{
  int iVar1;

  iVar1 = net_ratelimit();
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c0783c64,*(undefined4 *)(param_1 + 0x14));
  return;
}

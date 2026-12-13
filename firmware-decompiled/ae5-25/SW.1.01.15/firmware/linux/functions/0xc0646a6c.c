// 功能：功能未能确认；可见对 __netlink_deliver_tap、skb_queue_tail 的调用。
// 名称：__netlink_sendskb
// 地址：0xc0646a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __netlink_sendskb(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x54);
  if ((undefined4 **)DAT_c0801964 != &DAT_c0801964) {
    __netlink_deliver_tap(param_2);
  }
  skb_queue_tail(param_1 + 0x7c,param_2);
  (**(code **)(param_1 + 0x1a8))(param_1);
  return uVar1;
}

// 功能：功能未能确认；可见对 down_read、netlink_rcv_skb 的调用。
// 名称：genl_rcv
// 地址：0xc0648c74
// 组件：Linux
// 反编译器：Ghidra 12.2

void genl_rcv(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  down_read(&DAT_c082fa5c);
  netlink_rcv_skb(param_1,0xc0648c9d);
  up_read(&DAT_c082fa5c,extraout_r1,extraout_r2,param_4);
  return;
}

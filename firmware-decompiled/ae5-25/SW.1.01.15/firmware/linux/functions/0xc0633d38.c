// 功能：功能未能确认；可见对 mutex_lock、netlink_rcv_skb 的调用。
// 名称：rtnetlink_rcv
// 地址：0xc0633d38
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnetlink_rcv(undefined4 param_1)

{
  mutex_lock(&DAT_c082ef70);
  netlink_rcv_skb(param_1,0xc0635f79);
  netdev_run_todo();
  return;
}

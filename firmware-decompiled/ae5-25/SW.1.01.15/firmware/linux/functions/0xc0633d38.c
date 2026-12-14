// 功能：rtnetlink 套接字的接收处理：获取 RTNL 锁后调用 netlink_rcv_skb 逐条分派消息到 rtnetlink_rcv_msg，随后执行 netdev_run_todo。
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

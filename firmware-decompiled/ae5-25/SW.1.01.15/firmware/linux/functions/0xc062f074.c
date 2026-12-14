// 功能：构造并广播邻居通知：分配 netlink skb，按 RTM_NEWNEIGH/DELNEIGH 填充邻居信息并发送到 RTNLGRP_NEIGH 组；失败时记录套接字错误。
// 名称：__neigh_notify
// 地址：0xc062f074
// 组件：Linux
// 反编译器：Ghidra 12.2

void __neigh_notify(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_skb(0x80,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = neigh_fill_info(iVar1,param_1,0,0,param_2,param_3);
    if (-1 < iVar2) {
      rtnl_notify(iVar1,&DAT_c082e2c8,0,3,0,0x2080020);
      return;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/core/neighbour.c",0xb4d);
    }
    kfree_skb(iVar1);
  }
  rtnl_set_sk_err(&DAT_c082e2c8,3,iVar2);
  return;
}

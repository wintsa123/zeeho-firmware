// 功能：为接口变更通知构造 skb：按 if_nlmsg_size 分配 skb，调用 rtnl_fill_ifinfo 填充消息，出错时释放并返回 NULL/错误码。
// 名称：rtmsg_ifinfo_build_skb
// 地址：0xc0636118
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtmsg_ifinfo_build_skb
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = if_nlmsg_size(param_2,0);
  iVar1 = __alloc_skb(iVar1 + 0x13U & 0xfffffffc,param_4,0,0xffffffff);
  if (iVar1 == 0) {
    iVar2 = -0x69;
  }
  else {
    iVar2 = rtnl_fill_ifinfo(iVar1,param_2,param_1,0,0,param_3,0,0);
    if (-1 < iVar2) {
      return iVar1;
    }
    if (iVar2 == -0x5a) {
      warn_slowpath_null("net/core/rtnetlink.c",0xb05);
    }
    kfree_skb(iVar1);
  }
  netlink_set_err(0,0,1,iVar2);
  return 0;
}

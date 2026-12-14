// 功能：把 skb 归属到接收 socket：设置 skb->sk 与析构回调 netlink_skb_destructor，原子增加 sk_rmem_alloc，并在启用 memcg 记账时同步扣减 forward_alloc。
// 名称：netlink_skb_set_owner_r
// 地址：0xc0645eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_skb_set_owner_r(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x10) != 0) {
    warn_slowpath_null("net/netlink/af_netlink.c",0x168,param_3,*(int *)(param_1 + 0x10),param_4);
  }
  piVar2 = (int *)(param_2 + 0x88);
  *(int *)(param_1 + 0x10) = param_2;
  HintPreloadData(piVar2);
  *(undefined4 *)(param_1 + 0x4c) = 0xc0645f0d;
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + *(int *)(param_1 + 0xac);
  if (*(int *)(*(int *)(param_2 + 0x20) + 0x5c) != 0) {
    *(int *)(param_2 + 0x98) = *(int *)(param_2 + 0x98) - *(int *)(param_1 + 0xac);
  }
  return;
}

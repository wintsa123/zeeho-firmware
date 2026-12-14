// 功能：接口通知的构造与发送：调用 rtmsg_ifinfo_build_skb 生成 skb，再用 nlmsg_notify 广播；失败释放。
// 名称：rtmsg_ifinfo.part.0
// 地址：0xc06361a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtmsg_ifinfo_part_0(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = rtmsg_ifinfo_build_skb();
  if (iVar1 != 0) {
    nlmsg_notify(0,iVar1,0,1,0,in_r3);
  }
  return;
}

// 功能：功能未能确认；可见对 rtmsg_ifinfo_build_skb、nlmsg_notify 的调用。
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

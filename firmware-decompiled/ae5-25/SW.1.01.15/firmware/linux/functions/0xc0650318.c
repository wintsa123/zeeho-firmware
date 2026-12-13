// 功能：功能未能确认；可见对 kfree_skb、warn_slowpath_null 的调用。
// 名称：ip_rt_bug
// 地址：0xc0650318
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_rt_bug(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  kfree_skb(param_3);
  warn_slowpath_null("net/ipv4/route.c",0x4c1);
  return 0;
}

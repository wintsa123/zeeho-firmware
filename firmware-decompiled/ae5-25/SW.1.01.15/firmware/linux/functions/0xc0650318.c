// 功能：IPv4 路由层正常路径不应到达的回退函数：kfree_skb 释放传入 skb，调用 warn_slowpath_null('net/ipv4/route.c',0x4c1) 告警并返回 0。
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

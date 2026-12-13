// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：ipv4_cow_metrics
// 地址：0xc064fdd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ipv4_cow_metrics(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  warn_slowpath_null("net/ipv4/route.c",0x99,param_3,param_4,param_4);
  return 0;
}

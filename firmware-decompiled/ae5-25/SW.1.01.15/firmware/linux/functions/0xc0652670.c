// 功能：组播路由变化时递增 IPv4 路由生成号，触发缓存失效，使组播发送路由重新计算。
// 名称：ip_rt_multicast_event
// 地址：0xc0652670
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_rt_multicast_event(void)

{
  bool bVar1;

  HintPreloadData(0xc082e578);
  do {
    ExclusiveAccess(0xc082e578);
    bVar1 = (bool)hasExclusiveAccess(0xc082e578);
  } while (!bVar1);
  DAT_c082e578 = DAT_c082e578 + 1;
  return;
}

// 功能：功能未能确认；可见对 __nl_cache_mngt_require、rtnl_link_get 的调用。
// 名称：FUN_0002d80c
// 地址：0x2d80c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002d80c(int param_1,undefined4 param_2)

{
  if ((param_1 == 0) && (param_1 = __nl_cache_mngt_require("route/link"), param_1 == 0)) {
    return;
  }
  rtnl_link_get(param_1,param_2);
  return;
}

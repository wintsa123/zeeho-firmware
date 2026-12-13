// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：rtnl_cls_cache_set_tc_params
// 地址：0x2a054
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_cls_cache_set_tc_params(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}

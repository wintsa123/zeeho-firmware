// 功能：释放堆内存（free）。
// 名称：rtnl_meta_value_put
// 地址：0x2b764
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_meta_value_put(void *param_1)

{
  free(param_1);
  return;
}

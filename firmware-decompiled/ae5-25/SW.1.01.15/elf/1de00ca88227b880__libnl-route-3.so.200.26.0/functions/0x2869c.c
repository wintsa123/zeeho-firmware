// 功能：实现 rtnl_addr_alloc_cache：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_000261e4、PTR_s_route_addr_00070a9c。
// 名称：rtnl_addr_alloc_cache
// 地址：0x2869c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_addr_alloc_cache(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000261e4)(&PTR_s_route_addr_00070a9c,param_1,param_2);
  return;
}

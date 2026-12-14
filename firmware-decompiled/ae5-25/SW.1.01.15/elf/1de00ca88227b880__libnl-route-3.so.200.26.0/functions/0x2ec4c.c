// 功能：实现 rtnl_link_release_ifindex：清理、释放相关资源或注销对象；操作全局量 LAB_00025b3c。
// 名称：rtnl_link_release_ifindex
// 地址：0x2ec4c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_release_ifindex(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_00025b3c)(param_1,0,param_2);
  return;
}

// 功能：实现 rtnl_link_vxlan_disable_learning：清理、释放相关资源或注销对象；操作全局量 LAB_000255bc。
// 名称：rtnl_link_vxlan_disable_learning
// 地址：0x3f128
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vxlan_disable_learning(undefined4 param_1)

{
  (*(code *)&LAB_000255bc)(param_1,0);
  return;
}

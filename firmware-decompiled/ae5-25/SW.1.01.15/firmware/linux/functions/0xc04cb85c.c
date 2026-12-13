// 功能：注册 sysctl_paths。
// 名称：register_sysctl_paths
// 地址：0xc04cb85c
// 组件：Linux
// 反编译器：Ghidra 12.2

void register_sysctl_paths(undefined4 param_1,undefined4 param_2)

{
  __register_sysctl_paths(&DAT_c0819d98,param_1,param_2);
  return;
}

// 功能：将调用转交给 mount_nodev。
// 名称：devpts_mount
// 地址：0xc04d1a24
// 组件：Linux
// 反编译器：Ghidra 12.2

void devpts_mount(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mount_nodev(param_1,param_2,param_4,0xc04d1c11);
  return;
}

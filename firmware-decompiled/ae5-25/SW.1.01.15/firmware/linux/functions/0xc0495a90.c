// 功能：将调用转交给 sys_readlinkat。
// 名称：sys_readlink
// 地址：0xc0495a90
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_readlink(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  sys_readlinkat(0xffffff9c,param_1,param_2,param_3);
  return;
}

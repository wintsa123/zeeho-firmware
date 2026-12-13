// 功能：将调用转交给 sys_faccessat。
// 名称：sys_access
// 地址：0xc0491220
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_access(undefined4 param_1,undefined4 param_2)

{
  sys_faccessat(0xffffff9c,param_1,param_2);
  return;
}

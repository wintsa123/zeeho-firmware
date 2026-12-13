// 功能：将调用转交给 sys_fchmodat。
// 名称：sys_chmod
// 地址：0xc0491414
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_chmod(undefined4 param_1,undefined2 param_2)

{
  sys_fchmodat(0xffffff9c,param_1,param_2);
  return;
}

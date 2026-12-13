// 功能：将调用转交给 path_setxattr，不传入参数。
// 名称：sys_setxattr
// 地址：0xc04a95e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_setxattr(void)

{
  path_setxattr();
  return;
}

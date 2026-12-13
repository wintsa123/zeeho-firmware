// 功能：将调用转交给 gckOS_LockPages，不传入参数。
// 名称：gckOS_CreateUserVirtualMapping
// 地址：0xc056cf20
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckOS_CreateUserVirtualMapping(void)

{
  gckOS_LockPages();
  return;
}

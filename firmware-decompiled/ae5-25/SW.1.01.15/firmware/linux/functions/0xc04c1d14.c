// 功能：功能未能确认；可见对 __forget_cached_acl 的调用。
// 名称：forget_all_cached_acls
// 地址：0xc04c1d14
// 组件：Linux
// 反编译器：Ghidra 12.2

void forget_all_cached_acls(int param_1)

{
  __forget_cached_acl(param_1 + 0x10);
  __forget_cached_acl(param_1 + 0x14);
  return;
}

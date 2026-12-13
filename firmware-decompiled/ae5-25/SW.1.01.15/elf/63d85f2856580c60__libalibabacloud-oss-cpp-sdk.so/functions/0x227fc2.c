// 功能：调用 hash 并返回其结果。
// 名称：hash<unsigned_long>
// 地址：0x227fc2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* unsigned int std::_Hash_impl::hash<unsigned long>(unsigned long const&) */

uint std::_Hash_impl::hash<unsigned_long>(ulong *param_1)

{
  uint uVar1;

  uVar1 = hash(param_1,4,0xc70f6907);
  return uVar1;
}

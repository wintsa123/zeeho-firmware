// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<unsigned_int>
// 地址：0x16231c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<unsigned_int>::destroy<unsigned_int>(uint *param_1)

{
  destroy<unsigned_int>(param_1);
  return;
}

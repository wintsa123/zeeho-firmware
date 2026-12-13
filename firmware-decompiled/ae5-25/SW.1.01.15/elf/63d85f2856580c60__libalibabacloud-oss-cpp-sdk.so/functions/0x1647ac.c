// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<void*>
// 地址：0x1647ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<void*>::destroy<void*>(void **param_1)

{
  destroy<void*>(param_1);
  return;
}

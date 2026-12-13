// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<unsigned_char>
// 地址：0x2f8b3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<unsigned_char>::destroy<unsigned_char>(uchar *param_1)

{
  destroy<unsigned_char>(param_1);
  return;
}

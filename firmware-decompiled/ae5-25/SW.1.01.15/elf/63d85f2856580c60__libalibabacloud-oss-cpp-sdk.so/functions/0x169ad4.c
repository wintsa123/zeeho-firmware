// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<unsigned_char>
// 地址：0x169ad4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<unsigned_char>::destroy<unsigned_char>(uchar *param_1)

{
  destroy<unsigned_char>(param_1);
  return;
}

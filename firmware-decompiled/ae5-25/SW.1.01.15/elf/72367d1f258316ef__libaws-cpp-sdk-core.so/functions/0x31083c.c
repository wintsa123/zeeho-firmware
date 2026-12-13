// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_always_equal 的调用。
// 名称：_S_always_equal
// 地址：0x31083c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::__alloc_traits<Aws::Crt::StlAllocator<char>,char>::_S_always_equal(void)

{
  _S_always_equal();
  return;
}

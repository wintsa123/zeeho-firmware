// 功能：通过过程链接表转发对 std::__shared_count::__shared_count 的调用。
// 名称：__shared_count<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>
// 地址：0x2ee6bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
     __shared_count<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>(void)

{
  __shared_count<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>();
  return;
}

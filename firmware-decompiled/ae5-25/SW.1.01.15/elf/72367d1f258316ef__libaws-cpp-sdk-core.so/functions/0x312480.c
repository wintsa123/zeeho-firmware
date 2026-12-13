// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<DefaultSHA256HmacFactory>
// 地址：0x312480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<DefaultSHA256HmacFactory>(allocator *param_1)

{
  allocator<DefaultSHA256HmacFactory>(param_1);
  return;
}

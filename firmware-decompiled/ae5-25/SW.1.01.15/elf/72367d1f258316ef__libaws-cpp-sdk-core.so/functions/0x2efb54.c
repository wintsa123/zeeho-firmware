// 功能：通过过程链接表转发对 std::allocator_traits::allocate 的调用。
// 名称：allocate
// 地址：0x2efb54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,(__gnu_cxx::_Lock_policy)2>>>
     ::allocate(allocator *param_1,uint param_2)

{
  allocate(param_1,param_2);
  return;
}

// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Client::AWSAuthV4Signer>
// 地址：0x307850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Client::AWSAuthV4Signer>(allocator *param_1)

{
  allocator<Aws::Client::AWSAuthV4Signer>(param_1);
  return;
}

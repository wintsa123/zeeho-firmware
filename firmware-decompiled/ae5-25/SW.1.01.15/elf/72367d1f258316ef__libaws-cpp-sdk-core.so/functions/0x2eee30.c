// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Client::AWSNullSigner>
// 地址：0x2eee30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Client::AWSNullSigner>(allocator *param_1)

{
  allocator<Aws::Client::AWSNullSigner>(param_1);
  return;
}

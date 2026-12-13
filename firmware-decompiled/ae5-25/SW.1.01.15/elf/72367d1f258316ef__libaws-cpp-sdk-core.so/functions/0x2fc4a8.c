// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x2fc4a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<Aws::Crt::Auth::Sigv4HttpRequestSigner,std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>(allocator *param_1)

{
  allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>(param_1);
  return;
}

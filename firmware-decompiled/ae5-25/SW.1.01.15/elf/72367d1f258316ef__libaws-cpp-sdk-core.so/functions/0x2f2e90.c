// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x2f2e90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>::
     destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>
               (allocator *param_1,Sigv4HttpRequestSigner *param_2)

{
  destroy<Aws::Crt::Auth::Sigv4HttpRequestSigner>(param_1,param_2);
  return;
}

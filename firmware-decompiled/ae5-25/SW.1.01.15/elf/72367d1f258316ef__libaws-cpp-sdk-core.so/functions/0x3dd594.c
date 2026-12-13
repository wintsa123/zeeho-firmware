// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
// 地址：0x3dd594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   >::construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>(std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>&,
   Aws::Crt::Auth::Sigv4HttpRequestSigner*) */

void std::allocator_traits<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>::
     construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
               (allocator *param_1,Sigv4HttpRequestSigner *param_2)

{
  __gnu_cxx::new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
  construct<Aws::Crt::Auth::Sigv4HttpRequestSigner>
            ((new_allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner> *)param_1,param_2);
  return;
}

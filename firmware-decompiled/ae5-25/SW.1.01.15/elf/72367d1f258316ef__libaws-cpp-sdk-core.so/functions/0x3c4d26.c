// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
// 地址：0x3c4d26
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner>::shared_ptr<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>
   >) */

shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner> * __thiscall
std::shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner>::
shared_ptr<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
          (shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Crt::Auth::Sigv4HttpRequestSigner>>
            ((__shared_ptr<Aws::Crt::Auth::Sigv4HttpRequestSigner,(__gnu_cxx::_Lock_policy)2> *)this
             ,param_2);
  return this;
}

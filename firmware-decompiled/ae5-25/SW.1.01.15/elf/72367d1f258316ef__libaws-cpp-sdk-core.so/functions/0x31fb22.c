// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
// 地址：0x31fb22
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Http::CurlHttpClient,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,
   Aws::Client::ClientConfiguration
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::CurlHttpClient> >,
   Aws::Client::ClientConfiguration const&) */

__shared_ptr<Aws::Http::CurlHttpClient,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Http::CurlHttpClient,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
          (__shared_ptr<Aws::Http::CurlHttpClient,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  ClientConfiguration *pCVar1;

  *(undefined4 *)this = 0;
  pCVar1 = forward<Aws::Client::ClientConfiguration_const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,Aws::Client::ClientConfiguration_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pCVar1);
  _M_enable_shared_from_this_with<Aws::Http::CurlHttpClient,Aws::Http::CurlHttpClient>
            ((CurlHttpClient *)this);
  return this;
}

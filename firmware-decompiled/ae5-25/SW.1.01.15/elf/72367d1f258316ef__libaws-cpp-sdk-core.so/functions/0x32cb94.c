// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32cb94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Http::Standard::StandardHttpResponse,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   std::shared_ptr<Aws::Http::HttpRequest>
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::Standard::StandardHttpResponse> >,
   std::shared_ptr<Aws::Http::HttpRequest> const&) */

__shared_ptr<Aws::Http::Standard::StandardHttpResponse,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Http::Standard::StandardHttpResponse,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (__shared_ptr<Aws::Http::Standard::StandardHttpResponse,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  shared_ptr *psVar1;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::shared_ptr<Aws::Http::HttpRequest>const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1);
  _M_enable_shared_from_this_with<Aws::Http::Standard::StandardHttpResponse,Aws::Http::Standard::StandardHttpResponse>
            ((StandardHttpResponse *)this);
  return this;
}

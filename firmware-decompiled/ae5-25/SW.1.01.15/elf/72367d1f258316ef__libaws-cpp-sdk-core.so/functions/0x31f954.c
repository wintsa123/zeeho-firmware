// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x31f954
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>::shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,
   Aws::Http::URI const&,
   Aws::Http::HttpMethod&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::Standard::StandardHttpRequest>
   >, Aws::Http::URI const&, Aws::Http::HttpMethod&) */

shared_ptr<Aws::Http::Standard::StandardHttpRequest> * __thiscall
std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>::
shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (shared_ptr<Aws::Http::Standard::StandardHttpRequest> *this,undefined4 param_2,
          type *param_3,type *param_4)

{
  URI *pUVar1;
  HttpMethod *pHVar2;

  pUVar1 = forward<Aws::Http::URI_const&>(param_3);
  pHVar2 = forward<Aws::Http::HttpMethod&>(param_4);
  __shared_ptr<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            ((__shared_ptr<Aws::Http::Standard::StandardHttpRequest,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,pUVar1,pHVar2);
  return this;
}

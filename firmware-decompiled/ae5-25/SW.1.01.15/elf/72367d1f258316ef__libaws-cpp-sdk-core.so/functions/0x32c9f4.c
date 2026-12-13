// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32c9f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>::shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   std::shared_ptr<Aws::Http::HttpRequest>
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::Standard::StandardHttpResponse> >,
   std::shared_ptr<Aws::Http::HttpRequest> const&) */

shared_ptr<Aws::Http::Standard::StandardHttpResponse> * __thiscall
std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>::
shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (shared_ptr<Aws::Http::Standard::StandardHttpResponse> *this,undefined4 param_2,
          type *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<Aws::Http::HttpRequest>const&>(param_3);
  __shared_ptr<Aws::Http::Standard::StandardHttpResponse,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
            ((__shared_ptr<Aws::Http::Standard::StandardHttpResponse,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,psVar1);
  return this;
}

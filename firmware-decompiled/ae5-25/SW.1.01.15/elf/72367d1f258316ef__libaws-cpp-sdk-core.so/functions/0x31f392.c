// 功能：由 URI 与 HttpMethod 构造 StandardHttpRequest 并返回共享指针
// 名称：MakeShared<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x31f392
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>
   Aws::MakeShared<Aws::Http::Standard::StandardHttpRequest, Aws::Http::URI const&,
   Aws::Http::HttpMethod&>(char const*, Aws::Http::URI const&, Aws::Http::HttpMethod&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (Aws *this,char *param_1,URI *param_2,HttpMethod *param_3)

{
  URI *pUVar1;
  allocator<Aws::Http::Standard::StandardHttpRequest> aaStack_14 [8];

  std::allocator<Aws::Http::Standard::StandardHttpRequest>::allocator(aaStack_14);
  pUVar1 = std::forward<Aws::Http::URI_const&>((type *)param_2);
  std::forward<Aws::Http::HttpMethod&>((type *)param_3);
  std::
  allocate_shared<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            ((allocator *)this,(URI *)aaStack_14,pUVar1);
  std::allocator<Aws::Http::Standard::StandardHttpRequest>::~allocator(aaStack_14);
  return this;
}

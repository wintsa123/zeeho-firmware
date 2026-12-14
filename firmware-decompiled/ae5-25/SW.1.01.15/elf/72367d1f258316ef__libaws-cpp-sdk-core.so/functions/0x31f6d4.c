// 功能：用 std::allocate_shared 为 Aws::Http::Standard::StandardHttpRequest 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x31f6d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Http::Standard::StandardHttpRequest>
   std::allocate_shared<Aws::Http::Standard::StandardHttpRequest,
   std::allocator<Aws::Http::Standard::StandardHttpRequest>, Aws::Http::URI const&,
   Aws::Http::HttpMethod&>(std::allocator<Aws::Http::Standard::StandardHttpRequest> const&,
   Aws::Http::URI const&, Aws::Http::HttpMethod&) */

allocator *
std::
allocate_shared<Aws::Http::Standard::StandardHttpRequest,std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (allocator *param_1,URI *param_2,HttpMethod *param_3)

{
  URI *pUVar1;
  HttpMethod *pHVar2;
  type *in_r3;

  pUVar1 = forward<Aws::Http::URI_const&>((type *)param_3);
  pHVar2 = forward<Aws::Http::HttpMethod&>(in_r3);
  shared_ptr<Aws::Http::Standard::StandardHttpRequest>::
  shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpRequest>,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
            ((shared_ptr<Aws::Http::Standard::StandardHttpRequest> *)param_1,param_2,pUVar1,pHVar2);
  return param_1;
}

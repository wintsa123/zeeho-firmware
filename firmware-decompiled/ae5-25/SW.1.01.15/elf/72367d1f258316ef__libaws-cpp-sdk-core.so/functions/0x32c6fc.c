// 功能：用 std::allocate_shared 为 Aws::Http::Standard::StandardHttpResponse 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x32c6fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Http::Standard::StandardHttpResponse>
   std::allocate_shared<Aws::Http::Standard::StandardHttpResponse,
   std::allocator<Aws::Http::Standard::StandardHttpResponse>,
   std::shared_ptr<Aws::Http::HttpRequest>
   const&>(std::allocator<Aws::Http::Standard::StandardHttpResponse> const&,
   std::shared_ptr<Aws::Http::HttpRequest> const&) */

allocator *
std::
allocate_shared<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
          (allocator *param_1,shared_ptr *param_2)

{
  shared_ptr *psVar1;
  type *in_r2;

  psVar1 = forward<std::shared_ptr<Aws::Http::HttpRequest>const&>(in_r2);
  shared_ptr<Aws::Http::Standard::StandardHttpResponse>::
  shared_ptr<std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
            ((shared_ptr<Aws::Http::Standard::StandardHttpResponse> *)param_1,param_2,psVar1);
  return param_1;
}

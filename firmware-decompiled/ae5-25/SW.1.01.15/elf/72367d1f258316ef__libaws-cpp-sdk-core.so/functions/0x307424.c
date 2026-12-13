// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
// 地址：0x307424
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
               (allocator *param_1,shared_ptr *param_2)

{
  allocate_shared<Aws::Http::Standard::StandardHttpResponse,std::allocator<Aws::Http::Standard::StandardHttpResponse>,std::shared_ptr<Aws::Http::HttpRequest>const&>
            (param_1,param_2);
  return;
}

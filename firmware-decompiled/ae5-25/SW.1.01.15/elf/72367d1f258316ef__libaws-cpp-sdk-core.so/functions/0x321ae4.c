// 功能：功能未能确认。
// 名称：allocate_shared<Aws::Crt::Http::HttpRequest,std::allocator<Aws::Crt::Http::HttpRequest>>
// 地址：0x321ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Crt::Http::HttpRequest> std::allocate_shared<Aws::Crt::Http::HttpRequest,
   std::allocator<Aws::Crt::Http::HttpRequest>>(std::allocator<Aws::Crt::Http::HttpRequest> const&)
    */

allocator *
std::allocate_shared<Aws::Crt::Http::HttpRequest,std::allocator<Aws::Crt::Http::HttpRequest>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Crt::Http::HttpRequest>::shared_ptr<std::allocator<Aws::Crt::Http::HttpRequest>>
            ((shared_ptr<Aws::Crt::Http::HttpRequest> *)param_1,in_r1);
  return param_1;
}

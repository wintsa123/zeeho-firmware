// 功能：功能未能确认；可见对 allocator 的调用。
// 名称：MakeShared<Aws::Client::DefaultRetryQuotaContainer>
// 地址：0x3b1cfe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>
   Aws::MakeShared<Aws::Client::DefaultRetryQuotaContainer>(char const*) */

char * Aws::MakeShared<Aws::Client::DefaultRetryQuotaContainer>(char *param_1)

{
  allocator<Aws::Client::DefaultRetryQuotaContainer> aaStack_c [4];

  std::allocator<Aws::Client::DefaultRetryQuotaContainer>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
            ((allocator *)param_1);
  std::allocator<Aws::Client::DefaultRetryQuotaContainer>::~allocator(aaStack_c);
  return param_1;
}

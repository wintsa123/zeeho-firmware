// 功能：分配 shared_ptr 控制块并就地构造 Aws::Client::DefaultRetryQuotaContainer 对象，返回默认重试配额容器共享指针。
// 名称：allocate_shared<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
// 地址：0x3bd610
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>
   std::allocate_shared<Aws::Client::DefaultRetryQuotaContainer,
   std::allocator<Aws::Client::DefaultRetryQuotaContainer>>(std::allocator<Aws::Client::DefaultRetryQuotaContainer>
   const&) */

allocator *
std::
allocate_shared<Aws::Client::DefaultRetryQuotaContainer,std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Client::DefaultRetryQuotaContainer>::
  shared_ptr<std::allocator<Aws::Client::DefaultRetryQuotaContainer>>
            ((shared_ptr<Aws::Client::DefaultRetryQuotaContainer> *)param_1,in_r1);
  return param_1;
}

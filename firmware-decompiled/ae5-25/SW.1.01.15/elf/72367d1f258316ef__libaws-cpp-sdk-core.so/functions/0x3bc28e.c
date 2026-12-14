// 功能：用标准分配器构造默认重试策略共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>>
// 地址：0x3bc28e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::DefaultRetryStrategy>
   std::allocate_shared<Aws::Client::DefaultRetryStrategy,
   std::allocator<Aws::Client::DefaultRetryStrategy>>(std::allocator<Aws::Client::DefaultRetryStrategy>
   const&) */

allocator *
std::
allocate_shared<Aws::Client::DefaultRetryStrategy,std::allocator<Aws::Client::DefaultRetryStrategy>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Client::DefaultRetryStrategy>::
  shared_ptr<std::allocator<Aws::Client::DefaultRetryStrategy>>
            ((shared_ptr<Aws::Client::DefaultRetryStrategy> *)param_1,in_r1);
  return param_1;
}

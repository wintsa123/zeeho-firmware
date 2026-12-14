// 功能：用标准分配器构造自适应重试策略共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>>
// 地址：0x3bc1f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>
   std::allocate_shared<Aws::Client::AdaptiveRetryStrategy,
   std::allocator<Aws::Client::AdaptiveRetryStrategy>>(std::allocator<Aws::Client::AdaptiveRetryStrategy>
   const&) */

allocator *
std::
allocate_shared<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Client::AdaptiveRetryStrategy>::
  shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>>
            ((shared_ptr<Aws::Client::AdaptiveRetryStrategy> *)param_1,in_r1);
  return param_1;
}

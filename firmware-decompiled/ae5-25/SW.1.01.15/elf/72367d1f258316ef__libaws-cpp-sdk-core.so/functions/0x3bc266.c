// 功能：用标准分配器构造自适应重试策略，转发整数最大重试次数给构造函数。
// 名称：allocate_shared<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
// 地址：0x3bc266
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AdaptiveRetryStrategy>
   std::allocate_shared<Aws::Client::AdaptiveRetryStrategy,
   std::allocator<Aws::Client::AdaptiveRetryStrategy>,
   int&>(std::allocator<Aws::Client::AdaptiveRetryStrategy> const&, int&) */

allocator *
std::
allocate_shared<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
          (allocator *param_1,int *param_2)

{
  int *piVar1;
  type *in_r2;

  piVar1 = forward<int&>(in_r2);
  shared_ptr<Aws::Client::AdaptiveRetryStrategy>::
  shared_ptr<std::allocator<Aws::Client::AdaptiveRetryStrategy>,int&>
            ((shared_ptr<Aws::Client::AdaptiveRetryStrategy> *)param_1,param_2,piVar1);
  return param_1;
}

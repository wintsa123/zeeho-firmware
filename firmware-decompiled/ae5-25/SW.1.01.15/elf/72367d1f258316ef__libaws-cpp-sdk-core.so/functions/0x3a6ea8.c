// 功能：返回自适应重试策略的名称字符串 adaptive。
// 名称：GetStrategyName
// 地址：0x3a6ea8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::GetStrategyName() const */

char * Aws::Client::AdaptiveRetryStrategy::GetStrategyName(void)

{
  return "adaptive";
}

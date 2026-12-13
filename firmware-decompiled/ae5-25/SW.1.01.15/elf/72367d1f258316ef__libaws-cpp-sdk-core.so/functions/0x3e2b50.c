// 功能：析构 AdaptiveRetryStrategy 对象。
// 名称：~AdaptiveRetryStrategy
// 地址：0x3e2b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::~AdaptiveRetryStrategy() */

AdaptiveRetryStrategy * __thiscall
Aws::Client::AdaptiveRetryStrategy::~AdaptiveRetryStrategy(AdaptiveRetryStrategy *this)

{
  ~AdaptiveRetryStrategy(this);
  operator_delete(this);
  return this;
}

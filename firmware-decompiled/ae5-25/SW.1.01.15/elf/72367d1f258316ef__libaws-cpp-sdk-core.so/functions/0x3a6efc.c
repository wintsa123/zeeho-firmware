// 功能：析构 StandardRetryStrategy 对象。
// 名称：~StandardRetryStrategy
// 地址：0x3a6efc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::~StandardRetryStrategy() */

StandardRetryStrategy * __thiscall
Aws::Client::StandardRetryStrategy::~StandardRetryStrategy(StandardRetryStrategy *this)

{
  *(undefined ***)this = &PTR__StandardRetryStrategy_0065edd4;
  std::shared_ptr<Aws::Client::RetryQuotaContainer>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryQuotaContainer> *)(this + 4));
  RetryStrategy::~RetryStrategy((RetryStrategy *)this);
  return this;
}

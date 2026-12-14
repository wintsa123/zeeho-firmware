// 功能：返回重试策略名称常量字符串 "standard"。
// 名称：GetStrategyName
// 地址：0x3a4e00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::GetStrategyName() const */

char * Aws::Client::StandardRetryStrategy::GetStrategyName(void)

{
  return "standard";
}

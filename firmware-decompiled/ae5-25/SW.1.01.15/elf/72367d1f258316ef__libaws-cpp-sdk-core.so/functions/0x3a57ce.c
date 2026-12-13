// 功能：返回表达式 *(int *)(this + 8) + 1 的值。
// 名称：GetMaxAttempts
// 地址：0x3a57ce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryStrategy::GetMaxAttempts() const */

int __thiscall Aws::Client::DefaultRetryStrategy::GetMaxAttempts(DefaultRetryStrategy *this)

{
  return *(int *)(this + 8) + 1;
}

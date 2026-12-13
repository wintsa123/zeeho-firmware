// 功能：功能未能确认；可见对 lock_guard 的调用。
// 名称：Enable
// 地址：0x37adec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryTokenBucket::Enable() */

void __thiscall Aws::Client::RetryTokenBucket::Enable(RetryTokenBucket *this)

{
  lock_guard<std::recursive_mutex> alStack_c [4];

  std::lock_guard<std::recursive_mutex>::lock_guard(alStack_c,(recursive_mutex *)(this + 0x58));
  this[0x3c] = (RetryTokenBucket)0x1;
  std::lock_guard<std::recursive_mutex>::~lock_guard(alStack_c);
  return;
}

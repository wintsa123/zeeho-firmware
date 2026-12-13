// 功能：析构 lock_guard 对象。
// 名称：~lock_guard
// 地址：0x1d67aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::lock_guard<std::mutex>::~lock_guard() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard(lock_guard<std::mutex> *this)

{
  mutex::unlock(*(mutex **)this);
  return this;
}

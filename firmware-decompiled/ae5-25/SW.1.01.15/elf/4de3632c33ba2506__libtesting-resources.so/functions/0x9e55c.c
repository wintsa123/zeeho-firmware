// 功能：析构 lock_guard 对象。
// 名称：~lock_guard
// 地址：0x9e55c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::lock_guard<std::mutex>::~lock_guard() */

lock_guard<std::mutex> * __thiscall
std::lock_guard<std::mutex>::~lock_guard(lock_guard<std::mutex> *this)

{
  mutex::unlock(*(mutex **)this);
  return this;
}

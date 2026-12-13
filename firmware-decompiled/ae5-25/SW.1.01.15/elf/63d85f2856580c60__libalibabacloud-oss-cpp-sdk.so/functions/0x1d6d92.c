// 功能：析构 unique_lock 对象。
// 名称：~unique_lock
// 地址：0x1d6d92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::~unique_lock() */

unique_lock<std::mutex> * __thiscall
std::unique_lock<std::mutex>::~unique_lock(unique_lock<std::mutex> *this)

{
  if (this[4] != (unique_lock<std::mutex>)0x0) {
    unlock(this);
  }
  return this;
}

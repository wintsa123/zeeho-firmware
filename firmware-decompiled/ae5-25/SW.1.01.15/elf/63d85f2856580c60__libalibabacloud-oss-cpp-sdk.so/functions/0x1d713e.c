// 功能：功能未能确认；可见对 std::__throw_system_error、std::mutex::unlock 的调用。
// 名称：unlock
// 地址：0x1d713e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::unlock() */

void __thiscall std::unique_lock<std::mutex>::unlock(unique_lock<std::mutex> *this)

{
  if (this[4] != (unique_lock<std::mutex>)0x1) {
    std::__throw_system_error(1);
  }
  if (*(int *)this != 0) {
    std::mutex::unlock(*(mutex **)this);
    this[4] = (unique_lock<std::mutex>)0x0;
  }
  return;
}

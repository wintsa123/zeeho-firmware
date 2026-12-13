// 功能：功能未能确认；可见对 std::__throw_system_error、recursive_mutex::unlock 的调用。
// 名称：unlock
// 地址：0x3329cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::recursive_mutex>::unlock() */

void __thiscall
std::unique_lock<std::recursive_mutex>::unlock(unique_lock<std::recursive_mutex> *this)

{
  if (this[4] != (unique_lock<std::recursive_mutex>)0x1) {
    std::__throw_system_error(1);
  }
  if (*(int *)this != 0) {
    recursive_mutex::unlock(*(recursive_mutex **)this);
    this[4] = (unique_lock<std::recursive_mutex>)0x0;
  }
  return;
}

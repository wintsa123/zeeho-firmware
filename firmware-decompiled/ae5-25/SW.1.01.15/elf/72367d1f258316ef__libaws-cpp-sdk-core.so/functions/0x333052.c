// 功能：功能未能确认；可见对 std::__throw_system_error、recursive_mutex::lock 的调用。
// 名称：lock
// 地址：0x333052
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::recursive_mutex>::lock() */

void __thiscall
std::unique_lock<std::recursive_mutex>::lock(unique_lock<std::recursive_mutex> *this)

{
  if (*(int *)this == 0) {
    std::__throw_system_error(1);
  }
  if (this[4] != (unique_lock<std::recursive_mutex>)0x0) {
    std::__throw_system_error(0x23);
  }
  recursive_mutex::lock(*(recursive_mutex **)this);
  this[4] = (unique_lock<std::recursive_mutex>)0x1;
  return;
}

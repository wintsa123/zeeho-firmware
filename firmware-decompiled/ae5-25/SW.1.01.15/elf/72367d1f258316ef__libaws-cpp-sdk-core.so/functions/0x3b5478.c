// 功能：功能未能确认；可见对 std::__throw_system_error、std::mutex::try_lock 的调用。
// 名称：try_lock
// 地址：0x3b5478
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::try_lock() */

unique_lock<std::mutex> __thiscall
std::unique_lock<std::mutex>::try_lock(unique_lock<std::mutex> *this)

{
  unique_lock<std::mutex> uVar1;

  if (*(int *)this == 0) {
    std::__throw_system_error(1);
  }
  if (this[4] != (unique_lock<std::mutex>)0x0) {
    std::__throw_system_error(0x23);
  }
  uVar1 = (unique_lock<std::mutex>)std::mutex::try_lock(*(mutex **)this);
  this[4] = uVar1;
  return this[4];
}

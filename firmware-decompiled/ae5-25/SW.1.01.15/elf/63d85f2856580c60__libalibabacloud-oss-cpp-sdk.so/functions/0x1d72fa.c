// 功能：功能未能确认；可见对 std::__throw_system_error、std::mutex::lock 的调用。
// 名称：lock
// 地址：0x1d72fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::lock() */

void __thiscall std::unique_lock<std::mutex>::lock(unique_lock<std::mutex> *this)

{
  if (*(int *)this == 0) {
    std::__throw_system_error(1);
  }
  if (this[4] != (unique_lock<std::mutex>)0x0) {
    std::__throw_system_error(0x23);
  }
  std::mutex::lock(*(mutex **)this);
  this[4] = (unique_lock<std::mutex>)0x1;
  return;
}

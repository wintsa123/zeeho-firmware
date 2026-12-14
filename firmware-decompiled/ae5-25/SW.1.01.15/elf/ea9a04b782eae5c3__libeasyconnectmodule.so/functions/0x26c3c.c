// 功能：std::mutex::lock：调用 pthread_mutex_lock 加锁，失败时以错误码调用 std::__throw_system_error 抛出异常。
// 名称：lock
// 地址：0x26c3c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}

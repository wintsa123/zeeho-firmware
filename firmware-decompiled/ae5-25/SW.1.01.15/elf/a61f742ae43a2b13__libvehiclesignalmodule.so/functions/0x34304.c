// 功能：锁定 std::mutex：调用 pthread_mutex_lock，失败时以错误码抛出 std::__throw_system_error。
// 名称：lock
// 地址：0x34304
// 组件：libvehiclesignalmodule.so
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

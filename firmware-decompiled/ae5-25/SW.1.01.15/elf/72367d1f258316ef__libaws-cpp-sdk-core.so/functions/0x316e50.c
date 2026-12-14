// 功能：调用 pthread_mutex_lock 锁定互斥量，失败抛出系统异常
// 名称：lock
// 地址：0x316e50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mutex::lock() */

void __thiscall std::mutex::lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_00316df0(this);
  if (iVar1 != 0) {
    std::__throw_system_error(iVar1);
  }
  return;
}

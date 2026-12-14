// 功能：std::mutex::try_lock 包装：直接调用底层 pthread_mutex_trylock 并返回是否加锁成功。
// 名称：try_lock
// 地址：0x3a379c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::mutex::try_lock() */

bool __thiscall std::mutex::try_lock(mutex *this)

{
  int iVar1;

  iVar1 = FUN_003a35ec(this);
  return iVar1 == 0;
}

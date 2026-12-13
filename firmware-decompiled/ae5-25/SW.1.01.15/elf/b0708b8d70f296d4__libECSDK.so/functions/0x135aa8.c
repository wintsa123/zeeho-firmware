// 功能：功能未能确认；可见对 __throw_system_error 的调用。
// 名称：unlock
// 地址：0x135aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::recursive_mutex>::unlock() */

void __thiscall
std::unique_lock<std::recursive_mutex>::unlock(unique_lock<std::recursive_mutex> *this)

{
  if (this[4] == (unique_lock<std::recursive_mutex>)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(1);
  }
  if (*(pthread_mutex_t **)this != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)this);
    this[4] = (unique_lock<std::recursive_mutex>)0x0;
  }
  return;
}

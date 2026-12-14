// 功能：std::unique_lock<std::mutex>::unlock：校验持锁后解锁互斥量并清除 owns 标志。
// 名称：unlock
// 地址：0x35d14
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::unique_lock<std::mutex>::unlock() */

void __thiscall std::unique_lock<std::mutex>::unlock(unique_lock<std::mutex> *this)

{
  unique_lock<std::mutex> *puVar1;
  undefined **ppuVar2;
  undefined **extraout_r3;

  ppuVar2 = &__DT_PLTGOT;
  puVar1 = this;
  if (this[4] == (unique_lock<std::mutex>)0x0) {
    puVar1 = (unique_lock<std::mutex> *)std::__throw_system_error(1);
    ppuVar2 = extraout_r3;
  }
  if (*(pthread_mutex_t **)puVar1 != (pthread_mutex_t *)0x0) {
    if (ppuVar2[0x2a2] != (undefined *)0x0) {
      pthread_mutex_unlock(*(pthread_mutex_t **)puVar1);
    }
    this[4] = (unique_lock<std::mutex>)0x0;
  }
  return;
}

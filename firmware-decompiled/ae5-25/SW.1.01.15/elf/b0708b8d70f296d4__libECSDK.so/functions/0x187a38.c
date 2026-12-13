// 功能：SignalEvent：通知 All。
// 名称：notifyAll
// 地址：0x187a38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SignalEvent::notifyAll() */

void __thiscall CarbitECSDK::SignalEvent::notifyAll(SignalEvent *this)

{
  int iVar1;
  int iVar2;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = *(uint *)(this + 0x48) + 1;
  iVar2 = *(int *)(this + 0x4c) + (uint)(0xfffffffe < *(uint *)(this + 0x48));
  if (iVar1 == 0 && iVar2 == 0) {
    *(undefined4 *)(this + 0x48) = 1;
    *(undefined4 *)(this + 0x4c) = 0;
  }
  else {
    *(int *)(this + 0x48) = iVar1;
    *(int *)(this + 0x4c) = iVar2;
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  std::condition_variable::notify_all((condition_variable *)(this + 0x18));
  return;
}

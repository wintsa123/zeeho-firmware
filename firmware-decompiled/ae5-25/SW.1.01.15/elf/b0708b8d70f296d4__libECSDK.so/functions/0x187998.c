// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::wait 的调用。
// 名称：wait
// 地址：0x187998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SignalEvent::wait() */

void __thiscall CarbitECSDK::SignalEvent::wait(SignalEvent *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  pthread_mutex_t *local_28;
  char local_24;

  local_24 = 0;
  local_28 = (pthread_mutex_t *)this;
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  local_24 = '\x01';
  uVar3 = *(uint *)(this + 0x50) + 1;
  uVar4 = *(int *)(this + 0x54) + (uint)(0xfffffffe < *(uint *)(this + 0x50));
  uVar2 = *(uint *)(this + 0x4c);
  if (uVar3 == 0 && uVar4 == 0) {
    uVar4 = 0;
    uVar3 = 1;
  }
  bVar5 = uVar4 <= uVar2;
  if (uVar2 == uVar4) {
    bVar5 = uVar3 <= *(uint *)(this + 0x48);
  }
  if (bVar5) {
    *(uint *)(this + 0x50) = *(uint *)(this + 0x48);
    *(uint *)(this + 0x54) = uVar2;
  }
  else {
    do {
      std::condition_variable::wait((condition_variable *)(this + 0x18),(unique_lock *)&local_28);
      uVar2 = *(uint *)(this + 0x4c);
      bVar5 = uVar4 <= uVar2;
      if (uVar2 == uVar4) {
        bVar5 = uVar3 <= *(uint *)(this + 0x48);
      }
    } while (!bVar5);
    *(uint *)(this + 0x50) = *(uint *)(this + 0x48);
    *(uint *)(this + 0x54) = uVar2;
    if (local_24 == '\0') {
      return;
    }
  }
  if (local_28 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(local_28);
  return;
}

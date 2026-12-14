// 功能：实现 wait_async：执行同步、等待或加解锁操作；调用 CarbitECSDK::SignalEvent::wait_async、pthread_mutex_lock、std::__throw_system_error、std::chrono::_V2::system_clock::now、__aeabi_ldivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：wait_async
// 地址：0x187a94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::SignalEvent::wait_async(int) */

undefined4 __thiscall CarbitECSDK::SignalEvent::wait_async(SignalEvent *this,int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  __time_t _Var4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint local_40;
  int iStack_3c;
  pthread_mutex_t *local_38;
  char local_34;
  timespec local_30;

  local_34 = 0;
  local_38 = (pthread_mutex_t *)this;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  local_34 = '\x01';
  uVar8 = *(uint *)(this + 0x50) + 1;
  uVar9 = *(int *)(this + 0x54) + (uint)(0xfffffffe < *(uint *)(this + 0x50));
  if (uVar8 == 0 && uVar9 == 0) {
    uVar8 = 1;
    uVar9 = 0;
  }
  std::chrono::_V2::system_clock::now((system_clock *)&local_40);
  uVar3 = *(uint *)(this + 0x48);
  uVar5 = *(uint *)(this + 0x4c);
  lVar1 = (longlong)param_1 * 1000000 + CONCAT44(iStack_3c,local_40);
  uVar6 = (uint)lVar1;
  iVar2 = (int)((ulonglong)lVar1 >> 0x20);
  bVar10 = uVar9 <= uVar5;
  if (uVar5 == uVar9) {
    bVar10 = uVar8 <= uVar3;
  }
  if (!bVar10) {
    _Var4 = __aeabi_ldivmod(uVar6,iVar2,1000000000,0);
    __aeabi_ldivmod(uVar6,iVar2,1000000000,0);
    do {
      local_30.tv_sec = _Var4;
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x18),local_38,&local_30);
      std::chrono::_V2::system_clock::now((system_clock *)&local_40);
      if ((int)((iStack_3c - iVar2) - (uint)(local_40 < uVar6)) < 0 ==
          (SBORROW4(iStack_3c,iVar2) != SBORROW4(iStack_3c - iVar2,(uint)(local_40 < uVar6)))) {
        uVar3 = *(uint *)(this + 0x48);
        uVar5 = *(uint *)(this + 0x4c);
        bVar10 = uVar9 <= uVar5;
        if (uVar5 == uVar9) {
          bVar10 = uVar8 <= uVar3;
        }
        if (!bVar10) {
          uVar7 = 0xffffffff;
          goto joined_r0x00187b6c;
        }
        break;
      }
      uVar3 = *(uint *)(this + 0x48);
      uVar5 = *(uint *)(this + 0x4c);
      bVar10 = uVar9 <= uVar5;
      if (uVar5 == uVar9) {
        bVar10 = uVar8 <= uVar3;
      }
    } while (!bVar10);
  }
  *(uint *)(this + 0x50) = uVar3;
  *(uint *)(this + 0x54) = uVar5;
  uVar7 = 0;
joined_r0x00187b6c:
  if ((local_34 == '\0') || (local_38 == (pthread_mutex_t *)0x0)) {
    return uVar7;
  }
  pthread_mutex_unlock(local_38);
  return uVar7;
}

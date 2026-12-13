// 功能：功能未能确认；可见对 std::__throw_system_error、std::chrono::_V2::system_clock::now 的调用。
// 名称：postECSDKEvent
// 地址：0x3fa64
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003fc2a) */
/* ECAsyncEventBase::postECSDKEvent(std::shared_ptr<AEvent> const&) */

void __thiscall ECAsyncEventBase::postECSDKEvent(ECAsyncEventBase *this,shared_ptr *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  __time_t _Var3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_40;
  int local_3c;
  timespec local_30;

  __mutex = (pthread_mutex_t *)(this + 8);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0x7c] == (ECAsyncEventBase)0x0) {
    std::chrono::_V2::system_clock::now();
    uVar5 = local_40 + 1000000000;
    iVar2 = local_3c + (uint)(0xc46535ff < local_40);
    _Var3 = __aeabi_ldivmod(uVar5,iVar2,1000000000,0);
    __aeabi_ldivmod(uVar5,iVar2,1000000000,0);
    do {
      puVar6 = *(undefined4 **)(this + 0x68);
      if ((uint)(((int)puVar6 - *(int *)(this + 0x6c) >> 3) +
                 ((*(int *)(this + 0x74) - *(int *)(this + 100) >> 2) + -1) * 0x40 +
                (*(int *)(this + 0x60) - *(int *)(this + 0x58) >> 3)) < *(uint *)(this + 0x78))
      goto LAB_0003fb14;
      ecLog(0x10,3,&DAT_0007d1e0,"[ECBlockingQueue]queue is full");
      puVar6 = *(undefined4 **)(this + 0x68);
      if ((uint)(((int)puVar6 - *(int *)(this + 0x6c) >> 3) +
                 ((*(int *)(this + 0x74) - *(int *)(this + 100) >> 2) + -1) * 0x40 +
                (*(int *)(this + 0x60) - *(int *)(this + 0x58) >> 3)) < *(uint *)(this + 0x78))
      goto LAB_0003fb14;
      local_30.tv_sec = _Var3;
      pthread_cond_timedwait((pthread_cond_t *)(this + 0x20),__mutex,&local_30);
      std::chrono::_V2::system_clock::now();
    } while ((int)((local_3c - iVar2) - (uint)(local_40 < uVar5)) < 0 !=
             (SBORROW4(local_3c,iVar2) != SBORROW4(local_3c - iVar2,(uint)(local_40 < uVar5))));
    puVar6 = *(undefined4 **)(this + 0x68);
    if (*(uint *)(this + 0x78) <=
        (uint)(((int)puVar6 - *(int *)(this + 0x6c) >> 3) +
               ((*(int *)(this + 0x74) - *(int *)(this + 100) >> 2) + -1) * 0x40 +
              (*(int *)(this + 0x60) - *(int *)(this + 0x58) >> 3))) {
      ecLog(0x10,3,&DAT_0007d1e0,"[ECBlockingQueue]queue is full");
      puVar6 = *(undefined4 **)(this + 0x68);
    }
LAB_0003fb14:
    if (puVar6 == (undefined4 *)(*(int *)(this + 0x70) + -8)) {
      std::deque<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>>::
      _M_push_back_aux<std::shared_ptr<AEvent>const&>
                ((deque<std::shared_ptr<AEvent>,std::allocator<std::shared_ptr<AEvent>>> *)
                 (this + 0x50),param_1);
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        iVar2 = *(int *)(param_1 + 4);
        *puVar6 = *(undefined4 *)param_1;
        puVar6[1] = iVar2;
        if (iVar2 != 0) {
          piVar4 = (int *)(iVar2 + 4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + 1;
          DataMemoryBarrier(0x1b);
          puVar6 = *(undefined4 **)(this + 0x68);
        }
      }
      *(undefined4 **)(this + 0x68) = puVar6 + 2;
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    std::condition_variable::notify_one();
  }
  else if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
    return;
  }
  return;
}

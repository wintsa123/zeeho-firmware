// 功能：实现 postTalkieAudio：设置、写入或发送数据；调用 block、CarbitECSDK::P2CService::postTalkieAudio、pthread_mutex_lock、std::__throw_system_error、ecLog，使用字符串 "ERROR"，根据条件分支处理，包含循环遍历。
// 名称：postTalkieAudio
// 地址：0x10ff9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00110028) */
/* WARNING: Removing unreachable block (ram,0x00110038) */
/* WARNING: Removing unreachable block (ram,0x001100d0) */
/* WARNING: Removing unreachable block (ram,0x001100a4) */
/* CarbitECSDK::P2CService::postTalkieAudio(std::shared_ptr<CarbitECSDK::AudioUnit> const&) */

undefined4 __thiscall CarbitECSDK::P2CService::postTalkieAudio(P2CService *this,shared_ptr *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;

  __mutex = (pthread_mutex_t *)(this + 0x230);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  bVar1 = true;
  puVar3 = *(undefined4 **)(this + 0xa0);
  if ((**(int **)param_1 == 0x60000020) &&
     (((int)puVar3 - *(int *)(this + 0xa4) >> 3) +
      ((*(int *)(this + 0xac) - *(int *)(this + 0x9c) >> 2) + -1) * 0x40 +
      (*(int *)(this + 0x98) - *(int *)(this + 0x90) >> 3) == 200)) {
    ecLog(1,4,"ERROR","[P2CService]postTalkieAudio: queue is oversized");
    uVar5 = 0xfffffffd;
  }
  else {
    if (puVar3 == (undefined4 *)(*(int *)(this + 0xa8) + -8)) {
      std::
      deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
      ::_M_push_back_aux<std::shared_ptr<CarbitECSDK::AudioUnit>const&>
                ((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
                  *)(this + 0x88),param_1);
    }
    else if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(this + 0xa0) = 8;
    }
    else {
      iVar2 = *(int *)(param_1 + 4);
      *puVar3 = *(undefined4 *)param_1;
      puVar3[1] = iVar2;
      if (iVar2 == 0) {
        *(undefined4 **)(this + 0xa0) = puVar3 + 2;
      }
      else {
        piVar4 = (int *)(iVar2 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + 1;
        DataMemoryBarrier(0x1b);
        *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + 8;
      }
    }
    if (__mutex != (pthread_mutex_t *)0x0) {
      pthread_mutex_unlock(__mutex);
    }
    bVar1 = __mutex == (pthread_mutex_t *)0x0;
    uVar5 = 0;
    std::condition_variable::notify_one((condition_variable *)(this + 0x158));
  }
  if ((bVar1) && (__mutex != (pthread_mutex_t *)0x0)) {
    pthread_mutex_unlock(__mutex);
    return uVar5;
  }
  return uVar5;
}

// 功能：ECHandler：清除 AllEvent。
// 名称：clearAllEvent
// 地址：0x182e38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00182f10) */
/* WARNING: Removing unreachable block (ram,0x00182f40) */
/* WARNING: Removing unreachable block (ram,0x00182f4c) */
/* WARNING: Removing unreachable block (ram,0x00182f18) */
/* WARNING: Removing unreachable block (ram,0x00182f24) */
/* CarbitECSDK::ECHandler::clearAllEvent() */

void __thiscall CarbitECSDK::ECHandler::clearAllEvent(ECHandler *this)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  AEvent *this_00;

  __mutex = (pthread_mutex_t *)(this + 0x54);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar4 = *(undefined4 **)(this + 0x34);
  if (*(undefined4 **)(this + 0x44) != puVar4) {
    do {
      this_00 = (AEvent *)*puVar4;
      piVar6 = (int *)puVar4[1];
      if (piVar6 != (int *)0x0) {
        piVar3 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        DataMemoryBarrier(0x1b);
      }
      iVar2 = AEvent::isSync(this_00);
      if (iVar2 != 0) {
        AEvent::notifyEvent(this_00);
      }
      iVar2 = *(int *)(this + 0x34);
      if (iVar2 == *(int *)(this + 0x3c) + -8) {
        std::
        deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
        ::_M_pop_front_aux((deque<std::shared_ptr<CarbitECSDK::AEvent>,std::allocator<std::shared_ptr<CarbitECSDK::AEvent>>>
                            *)(this + 0x2c));
      }
      else {
        piVar3 = *(int **)(iVar2 + 4);
        if (piVar3 != (int *)0x0) {
          piVar5 = piVar3 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar3 + 8))(piVar3);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar3 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar3 + 0xc))(piVar3);
            }
          }
          iVar2 = *(int *)(this + 0x34);
        }
        *(int *)(this + 0x34) = iVar2 + 8;
      }
      if (piVar6 != (int *)0x0) {
        piVar3 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar6 + 8))(piVar6);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar6 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 0xc))(piVar6);
          }
        }
      }
      puVar4 = *(undefined4 **)(this + 0x34);
    } while (puVar4 != *(undefined4 **)(this + 0x44));
  }
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}

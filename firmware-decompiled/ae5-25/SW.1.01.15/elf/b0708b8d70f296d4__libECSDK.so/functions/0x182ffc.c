// 功能：实现 stop：清理、释放相关资源或注销对象；调用 block、CarbitECSDK::ECHandler::stop、pthread_mutex_lock、std::__throw_system_error、pthread_mutex_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：stop
// 地址：0x182ffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00182f10) */
/* WARNING: Removing unreachable block (ram,0x0018304e) */
/* WARNING: Removing unreachable block (ram,0x00183054) */
/* WARNING: Removing unreachable block (ram,0x00183056) */
/* WARNING: Removing unreachable block (ram,0x00182f40) */
/* WARNING: Removing unreachable block (ram,0x00182f4c) */
/* WARNING: Removing unreachable block (ram,0x00182f18) */
/* WARNING: Removing unreachable block (ram,0x00182f24) */
/* CarbitECSDK::ECHandler::stop() */

void __thiscall CarbitECSDK::ECHandler::stop(ECHandler *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  pthread_mutex_t *ppVar7;
  AEvent *this_00;

  ppVar7 = (pthread_mutex_t *)(this + 0x54);
  iVar2 = pthread_mutex_lock(ppVar7);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (this[0xc0] == (ECHandler)0x0) {
    pthread_mutex_unlock(ppVar7);
    return;
  }
  this[0xc0] = (ECHandler)0x0;
  pthread_mutex_unlock(ppVar7);
  ECLoop::stopLoop((ECLoop *)this);
  ECLoop::reset((ECLoop *)this);
  clearDelayEvent(this);
  ppVar7 = (pthread_mutex_t *)(this + 0x54);
  iVar2 = pthread_mutex_lock(ppVar7);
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
  if (ppVar7 == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(ppVar7);
  return;
}

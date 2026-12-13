// 功能：功能未能确认；可见对 std::__throw_system_error、std::condition_variable::wait 的调用。
// 名称：processEvent
// 地址：0x3f664
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003f882) */
/* WARNING: Removing unreachable block (ram,0x0003f88e) */
/* WARNING: Removing unreachable block (ram,0x0003f8d4) */
/* WARNING: Removing unreachable block (ram,0x0003f8e2) */
/* WARNING: Removing unreachable block (ram,0x0003f89c) */
/* WARNING: Removing unreachable block (ram,0x0003f83e) */
/* WARNING: Removing unreachable block (ram,0x0003f84c) */
/* WARNING: Removing unreachable block (ram,0x0003f974) */
/* WARNING: Removing unreachable block (ram,0x0003f982) */
/* WARNING: Removing unreachable block (ram,0x0003f9e4) */
/* WARNING: Removing unreachable block (ram,0x0003f9f0) */
/* WARNING: Removing unreachable block (ram,0x0003f8e4) */
/* WARNING: Removing unreachable block (ram,0x0003f8f2) */
/* ECAsyncEventBase::processEvent() */

void __thiscall ECAsyncEventBase::processEvent(ECAsyncEventBase *this)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_30;
  int *local_2c;
  pthread_mutex_t *local_28;
  char local_24;

  do {
    local_30 = 0;
    local_2c = (int *)0x0;
    local_24 = 0;
    local_28 = (pthread_mutex_t *)(this + 8);
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(this + 8));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar2);
    }
    local_24 = '\x01';
    while (piVar6 = local_2c, this[0x7c] == (ECAsyncEventBase)0x0) {
      puVar3 = *(undefined4 **)(this + 0x58);
      if (*(undefined4 **)(this + 0x68) != puVar3) goto LAB_0003f6c8;
      std::condition_variable::wait((unique_lock *)(this + 0x20));
    }
    if ((this[0x7d] != (ECAsyncEventBase)0x0) ||
       (puVar3 = *(undefined4 **)(this + 0x58), *(undefined4 **)(this + 0x68) == puVar3)) {
      if ((local_24 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
        pthread_mutex_unlock(local_28);
      }
      ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:processEvent_shut down  event loop");
      piVar6 = local_2c;
      if (local_2c != (int *)0x0) {
        piVar4 = local_2c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*local_2c + 8))(local_2c);
          DataMemoryBarrier(0x1b);
          piVar4 = piVar6 + 2;
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 0xc))(piVar6);
          }
        }
      }
      ecLog(0x10,1,"DEBUG","[ECAsyncEventBase]:processEvent_end");
      return;
    }
LAB_0003f6c8:
    local_30 = *puVar3;
    piVar4 = (int *)puVar3[1];
    if (piVar4 != local_2c) {
      if (piVar4 == (int *)0x0) {
        if (local_2c != (int *)0x0) goto LAB_0003f6fe;
      }
      else {
        piVar5 = piVar4 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = *piVar5 + 1;
        DataMemoryBarrier(0x1b);
        if (local_2c != (int *)0x0) {
LAB_0003f6fe:
          piVar5 = local_2c + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar2 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*local_2c + 8))(local_2c);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar6 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar2 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar6 + 0xc))(piVar6);
              puVar3 = *(undefined4 **)(this + 0x58);
              goto LAB_0003f720;
            }
          }
        }
        puVar3 = *(undefined4 **)(this + 0x58);
      }
LAB_0003f720:
      piVar6 = (int *)puVar3[1];
      local_2c = piVar4;
    }
    if (puVar3 == (undefined4 *)(*(int *)(this + 0x60) + -8)) {
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar6 + 8))(piVar6);
          DataMemoryBarrier(0x1b);
          piVar4 = piVar6 + 2;
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 0xc))(piVar6);
          }
        }
      }
      operator_delete(*(void **)(this + 0x5c));
      iVar2 = *(int *)(*(int *)(this + 100) + 4);
      *(int *)(this + 100) = *(int *)(this + 100) + 4;
      *(int *)(this + 0x58) = iVar2;
      *(int *)(this + 0x5c) = iVar2;
      *(int *)(this + 0x60) = iVar2 + 0x200;
    }
    else {
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar6 + 8))(piVar6);
          DataMemoryBarrier(0x1b);
          piVar4 = piVar6 + 2;
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 0xc))(piVar6);
          }
        }
        puVar3 = *(undefined4 **)(this + 0x58);
      }
      *(undefined4 **)(this + 0x58) = puVar3 + 2;
    }
    if ((local_24 != '\0') && (local_28 != (pthread_mutex_t *)0x0)) {
      pthread_mutex_unlock(local_28);
    }
    std::condition_variable::notify_all();
    (**(code **)(*(int *)this + 0x1c))(this,&local_30);
    piVar6 = local_2c;
    if (local_2c != (int *)0x0) {
      piVar4 = local_2c + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*local_2c + 8))(local_2c);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar6 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar2 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar6 + 0xc))(piVar6);
        }
      }
    }
  } while( true );
}

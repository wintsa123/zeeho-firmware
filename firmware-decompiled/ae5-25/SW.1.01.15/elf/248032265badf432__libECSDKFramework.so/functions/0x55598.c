// 功能：功能未能确认；可见对 std::__throw_system_error、memmove 的调用。
// 名称：postEvent
// 地址：0x55598
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000555e0) */
/* WARNING: Removing unreachable block (ram,0x000555ee) */
/* WARNING: Removing unreachable block (ram,0x00055684) */
/* WARNING: Removing unreachable block (ram,0x000556a4) */
/* WARNING: Removing unreachable block (ram,0x00055652) */
/* WARNING: Removing unreachable block (ram,0x0005561e) */
/* ECSDKFrameWork::CallBackEventManager::postEvent(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::CallBackEventManager::postEvent(CallBackEventManager *this,shared_ptr *param_1)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  void *pvVar3;
  int *__src;
  void *__src_00;
  int *piVar4;
  uint uVar5;
  size_t __n;
  undefined4 *puVar6;
  int iVar7;
  int *__dest;

  __mutex = (pthread_mutex_t *)(this + 8);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar6 = *(undefined4 **)(this + 0x70);
  if (puVar6 == (undefined4 *)(*(int *)(this + 0x78) + -8)) {
    uVar5 = *(uint *)(this + 0x5c);
    piVar4 = *(int **)(this + 0x7c);
    if (uVar5 - ((int)piVar4 - *(int *)(this + 0x58) >> 2) < 2) {
      __src = *(int **)(this + 0x6c);
      iVar2 = (int)piVar4 - (int)__src >> 2;
      iVar7 = iVar2 + 2;
      if ((uint)(iVar7 * 2) < uVar5) {
        piVar4 = piVar4 + 1;
        __n = (int)piVar4 - (int)__src;
        __dest = (int *)(*(int *)(this + 0x58) + (uVar5 - iVar7 >> 1) * 4);
        if (__dest < __src) {
          if (__src != piVar4) {
            memmove(__dest,__src,__n);
          }
        }
        else if (__src != piVar4) {
          memmove((void *)(((iVar2 + 1) * 4 - __n) + (int)__dest),__src,__n);
        }
      }
      else {
        if (uVar5 == 0) {
          uVar5 = 3;
        }
        else {
          uVar5 = uVar5 * 2 + 2;
          if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
        }
        pvVar3 = operator_new(uVar5 << 2);
        __src_00 = *(void **)(this + 0x6c);
        __dest = (int *)((int)pvVar3 + (uVar5 - iVar7 >> 1) * 4);
        if ((void *)(*(int *)(this + 0x7c) + 4) != __src_00) {
          memmove(__dest,__src_00,(*(int *)(this + 0x7c) + 4) - (int)__src_00);
        }
        operator_delete(*(void **)(this + 0x58));
        *(void **)(this + 0x58) = pvVar3;
        *(uint *)(this + 0x5c) = uVar5;
      }
      iVar7 = *__dest;
      *(int **)(this + 0x6c) = __dest;
      piVar4 = __dest + iVar2;
      *(int *)(this + 100) = iVar7;
      *(int *)(this + 0x68) = iVar7 + 0x200;
      iVar2 = __dest[iVar2];
      *(int **)(this + 0x7c) = piVar4;
      *(int *)(this + 0x74) = iVar2;
      *(int *)(this + 0x78) = iVar2 + 0x200;
    }
    pvVar3 = operator_new(0x200);
    piVar4[1] = (int)pvVar3;
    puVar6 = *(undefined4 **)(this + 0x70);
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
      }
    }
    iVar2 = *(int *)(*(int *)(this + 0x7c) + 4);
    *(int *)(this + 0x7c) = *(int *)(this + 0x7c) + 4;
    *(int *)(this + 0x70) = iVar2;
    *(int *)(this + 0x74) = iVar2;
    *(int *)(this + 0x78) = iVar2 + 0x200;
  }
  else if (puVar6 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x70) = 8;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    *puVar6 = *(undefined4 *)param_1;
    puVar6[1] = iVar2;
    if (iVar2 == 0) {
      *(undefined4 **)(this + 0x70) = puVar6 + 2;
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
      *(int *)(this + 0x70) = *(int *)(this + 0x70) + 8;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_one();
  return;
}

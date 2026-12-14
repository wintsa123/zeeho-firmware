// 功能：实现 postEvent：设置、写入或发送数据；调用 block、CarbitECSDK::EventManager::postEvent、pthread_mutex_lock、std::__throw_system_error、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：postEvent
// 地址：0x12263c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00122684) */
/* WARNING: Removing unreachable block (ram,0x00122692) */
/* WARNING: Removing unreachable block (ram,0x00122728) */
/* WARNING: Removing unreachable block (ram,0x00122748) */
/* WARNING: Removing unreachable block (ram,0x001226f6) */
/* WARNING: Removing unreachable block (ram,0x001226c2) */
/* CarbitECSDK::EventManager::postEvent(std::shared_ptr<CarbitECSDK::AEvent> const&) */

void __thiscall CarbitECSDK::EventManager::postEvent(EventManager *this,shared_ptr *param_1)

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

  __mutex = (pthread_mutex_t *)(this + 0x2c);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar6 = *(undefined4 **)(this + 0x1c);
  if (puVar6 == (undefined4 *)(*(int *)(this + 0x24) + -8)) {
    uVar5 = *(uint *)(this + 8);
    piVar4 = *(int **)(this + 0x28);
    if (uVar5 - ((int)piVar4 - *(int *)(this + 4) >> 2) < 2) {
      __src = *(int **)(this + 0x18);
      iVar2 = (int)piVar4 - (int)__src >> 2;
      iVar7 = iVar2 + 2;
      if ((uint)(iVar7 * 2) < uVar5) {
        piVar4 = piVar4 + 1;
        __n = (int)piVar4 - (int)__src;
        __dest = (int *)(*(int *)(this + 4) + (uVar5 - iVar7 >> 1) * 4);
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
        __src_00 = *(void **)(this + 0x18);
        __dest = (int *)((int)pvVar3 + (uVar5 - iVar7 >> 1) * 4);
        if ((void *)(*(int *)(this + 0x28) + 4) != __src_00) {
          memmove(__dest,__src_00,(*(int *)(this + 0x28) + 4) - (int)__src_00);
        }
        operator_delete(*(void **)(this + 4));
        *(void **)(this + 4) = pvVar3;
        *(uint *)(this + 8) = uVar5;
      }
      iVar7 = *__dest;
      *(int **)(this + 0x18) = __dest;
      piVar4 = __dest + iVar2;
      *(int *)(this + 0x10) = iVar7;
      *(int *)(this + 0x14) = iVar7 + 0x200;
      iVar2 = __dest[iVar2];
      *(int **)(this + 0x28) = piVar4;
      *(int *)(this + 0x20) = iVar2;
      *(int *)(this + 0x24) = iVar2 + 0x200;
    }
    pvVar3 = operator_new(0x200);
    piVar4[1] = (int)pvVar3;
    puVar6 = *(undefined4 **)(this + 0x1c);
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
    iVar2 = *(int *)(*(int *)(this + 0x28) + 4);
    *(int *)(this + 0x28) = *(int *)(this + 0x28) + 4;
    *(int *)(this + 0x1c) = iVar2;
    *(int *)(this + 0x20) = iVar2;
    *(int *)(this + 0x24) = iVar2 + 0x200;
  }
  else if (puVar6 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x1c) = 8;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    *puVar6 = *(undefined4 *)param_1;
    puVar6[1] = iVar2;
    if (iVar2 == 0) {
      *(undefined4 **)(this + 0x1c) = puVar6 + 2;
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
      *(int *)(this + 0x1c) = *(int *)(this + 0x1c) + 8;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_one((condition_variable *)(this + 0x48));
  return;
}

// 功能：实现 postLicenseEvent：设置、写入或发送数据；调用 block、CarbitECSDK::LicenseManager::postLicenseEvent、pthread_mutex_lock、std::__throw_system_error、memmove，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：postLicenseEvent
// 地址：0x12caa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012cae8) */
/* WARNING: Removing unreachable block (ram,0x0012caf6) */
/* WARNING: Removing unreachable block (ram,0x0012cb8c) */
/* WARNING: Removing unreachable block (ram,0x0012cbac) */
/* WARNING: Removing unreachable block (ram,0x0012cb5a) */
/* WARNING: Removing unreachable block (ram,0x0012cb26) */
/* CarbitECSDK::LicenseManager::postLicenseEvent(std::shared_ptr<CarbitECSDK::AEvent> const&) */

void __thiscall
CarbitECSDK::LicenseManager::postLicenseEvent(LicenseManager *this,shared_ptr *param_1)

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

  __mutex = (pthread_mutex_t *)(this + 0x54);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  puVar6 = *(undefined4 **)(this + 0x44);
  if (puVar6 == (undefined4 *)(*(int *)(this + 0x4c) + -8)) {
    uVar5 = *(uint *)(this + 0x30);
    piVar4 = *(int **)(this + 0x50);
    if (uVar5 - ((int)piVar4 - *(int *)(this + 0x2c) >> 2) < 2) {
      __src = *(int **)(this + 0x40);
      iVar2 = (int)piVar4 - (int)__src >> 2;
      iVar7 = iVar2 + 2;
      if ((uint)(iVar7 * 2) < uVar5) {
        piVar4 = piVar4 + 1;
        __n = (int)piVar4 - (int)__src;
        __dest = (int *)(*(int *)(this + 0x2c) + (uVar5 - iVar7 >> 1) * 4);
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
        __src_00 = *(void **)(this + 0x40);
        __dest = (int *)((int)pvVar3 + (uVar5 - iVar7 >> 1) * 4);
        if ((void *)(*(int *)(this + 0x50) + 4) != __src_00) {
          memmove(__dest,__src_00,(*(int *)(this + 0x50) + 4) - (int)__src_00);
        }
        operator_delete(*(void **)(this + 0x2c));
        *(void **)(this + 0x2c) = pvVar3;
        *(uint *)(this + 0x30) = uVar5;
      }
      iVar7 = *__dest;
      *(int **)(this + 0x40) = __dest;
      piVar4 = __dest + iVar2;
      *(int *)(this + 0x38) = iVar7;
      *(int *)(this + 0x3c) = iVar7 + 0x200;
      iVar2 = __dest[iVar2];
      *(int **)(this + 0x50) = piVar4;
      *(int *)(this + 0x48) = iVar2;
      *(int *)(this + 0x4c) = iVar2 + 0x200;
    }
    pvVar3 = operator_new(0x200);
    piVar4[1] = (int)pvVar3;
    puVar6 = *(undefined4 **)(this + 0x44);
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
    iVar2 = *(int *)(*(int *)(this + 0x50) + 4);
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 4;
    *(int *)(this + 0x44) = iVar2;
    *(int *)(this + 0x48) = iVar2;
    *(int *)(this + 0x4c) = iVar2 + 0x200;
  }
  else if (puVar6 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x44) = 8;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    *puVar6 = *(undefined4 *)param_1;
    puVar6[1] = iVar2;
    if (iVar2 == 0) {
      *(undefined4 **)(this + 0x44) = puVar6 + 2;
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
      *(int *)(this + 0x44) = *(int *)(this + 0x44) + 8;
    }
  }
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_one((condition_variable *)(this + 0x70));
  return;
}

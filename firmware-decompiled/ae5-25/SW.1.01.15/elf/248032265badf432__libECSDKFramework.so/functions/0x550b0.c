// 功能：功能未能确认；可见对 ecLog、std::__throw_system_error 的调用。
// 名称：stop
// 地址：0x550b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000552c0) */
/* WARNING: Removing unreachable block (ram,0x000552cc) */
/* WARNING: Removing unreachable block (ram,0x00055248) */
/* WARNING: Removing unreachable block (ram,0x00055254) */
/* WARNING: Removing unreachable block (ram,0x0005532a) */
/* WARNING: Removing unreachable block (ram,0x00055336) */
/* WARNING: Removing unreachable block (ram,0x000554b8) */
/* WARNING: Removing unreachable block (ram,0x000554c4) */
/* WARNING: Removing unreachable block (ram,0x00055548) */
/* WARNING: Removing unreachable block (ram,0x00055430) */
/* ECSDKFrameWork::CallBackEventManager::stop() */

void __thiscall ECSDKFrameWork::CallBackEventManager::stop(CallBackEventManager *this)

{
  bool bVar1;
  pthread_mutex_t *__mutex;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;

  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin");
  __mutex = (pthread_mutex_t *)(this + 8);
  iVar2 = pthread_mutex_lock(__mutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_1");
  if (this[0x54] != (CallBackEventManager)0x0) {
    this[0x54] = (CallBackEventManager)0x0;
  }
  pvVar3 = operator_new(0x20);
  pvVar4 = operator_new(0x200);
  *(void **)((int)pvVar3 + 0xc) = pvVar4;
  iVar2 = *(int *)(this + 0x60);
  iVar7 = *(int *)(this + 0x68);
  piVar8 = *(int **)(this + 0x6c);
  *(void **)(this + 0x60) = pvVar4;
  *(void **)(this + 100) = pvVar4;
  *(int *)(this + 0x68) = (int)pvVar4 + 0x200;
  *(int *)(this + 0x6c) = (int)pvVar3 + 0xc;
  piVar12 = *(int **)(this + 0x7c);
  iVar9 = *(int *)(this + 0x70);
  iVar16 = *(int *)(this + 0x74);
  *(void **)(this + 0x70) = pvVar4;
  *(void **)(this + 0x74) = pvVar4;
  *(int *)(this + 0x78) = (int)pvVar4 + 0x200;
  *(int *)(this + 0x7c) = (int)pvVar3 + 0xc;
  pvVar4 = *(void **)(this + 0x58);
  *(void **)(this + 0x58) = pvVar3;
  *(undefined4 *)(this + 0x5c) = 8;
  ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_2");
  if (__mutex != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(__mutex);
  }
  std::condition_variable::notify_all();
  piVar11 = piVar8;
joined_r0x00055208:
  piVar11 = piVar11 + 1;
  if (piVar11 < piVar12) {
    iVar10 = *piVar11;
    iVar15 = iVar10 + 0x200;
LAB_0005523e:
    do {
      piVar13 = *(int **)(iVar10 + 4);
      if (piVar13 != (int *)0x0) {
        piVar6 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar6);
          iVar5 = *piVar6;
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = iVar5 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar5 == 1) {
          (**(code **)(*piVar13 + 8))(piVar13);
          DataMemoryBarrier(0x1b);
          piVar6 = piVar13 + 2;
          do {
            ExclusiveAccess(piVar6);
            iVar5 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            iVar10 = iVar10 + 8;
            (**(code **)(*piVar13 + 0xc))(piVar13);
            if (iVar15 == iVar10) break;
            goto LAB_0005523e;
          }
        }
      }
      iVar10 = iVar10 + 8;
    } while (iVar15 != iVar10);
    goto joined_r0x00055208;
  }
  if (piVar8 == piVar12) {
    for (; iVar2 != iVar9; iVar2 = iVar2 + 8) {
      piVar11 = *(int **)(iVar2 + 4);
      if (piVar11 != (int *)0x0) {
        piVar13 = piVar11 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar13);
          iVar16 = *piVar13;
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = iVar16 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar16 == 1) {
          (**(code **)(*piVar11 + 8))(piVar11);
          DataMemoryBarrier(0x1b);
          piVar13 = piVar11 + 2;
          do {
            ExclusiveAccess(piVar13);
            iVar16 = *piVar13;
            bVar1 = (bool)hasExclusiveAccess(piVar13);
          } while (!bVar1);
          *piVar13 = iVar16 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar16 == 1) {
            (**(code **)(*piVar11 + 0xc))(piVar11);
          }
        }
      }
    }
LAB_00055358:
    if (pvVar4 != (void *)0x0) {
      for (; piVar8 < piVar12 + 1; piVar8 = piVar8 + 1) {
        operator_delete((void *)*piVar8);
      }
      operator_delete(pvVar4);
    }
    uVar14 = *(undefined4 *)(this + 0x50);
    ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_3 mThread=%p",uVar14);
    if (*(int *)(this + 0x50) != 0) {
      ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_4a",uVar14);
      if (**(int **)(this + 0x50) != 0) {
        std::thread::join();
      }
      ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_4",uVar14);
      piVar8 = *(int **)(this + 0x50);
      if (piVar8 != (int *)0x0) {
        if (*piVar8 != 0) {
                    /* WARNING: Subroutine does not return */
          std::terminate();
        }
        operator_delete(piVar8);
      }
      *(undefined4 *)(this + 0x50) = 0;
      ecLog(0x10,1,"DEBUG","CallBackEventManager stop_begin_5");
    }
    ecLog(0x10,1,"DEBUG","CallBackEventManager stop_end",uVar14);
    return;
  }
  for (; iVar2 != iVar7; iVar2 = iVar2 + 8) {
    while (piVar11 = *(int **)(iVar2 + 4), piVar11 != (int *)0x0) {
      piVar13 = piVar11 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar10 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 != 1) break;
      (**(code **)(*piVar11 + 8))(piVar11);
      DataMemoryBarrier(0x1b);
      piVar13 = piVar11 + 2;
      do {
        ExclusiveAccess(piVar13);
        iVar10 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar10 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar10 != 1) break;
      iVar2 = iVar2 + 8;
      (**(code **)(*piVar11 + 0xc))(piVar11);
      if (iVar7 == iVar2) goto joined_r0x000552f2;
    }
  }
joined_r0x000552f2:
  do {
    if (iVar9 == iVar16) goto LAB_00055358;
    piVar11 = *(int **)(iVar16 + 4);
    if (piVar11 != (int *)0x0) {
      piVar13 = piVar11 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar13);
        iVar2 = *piVar13;
        bVar1 = (bool)hasExclusiveAccess(piVar13);
      } while (!bVar1);
      *piVar13 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar11 + 8))(piVar11);
        DataMemoryBarrier(0x1b);
        piVar13 = piVar11 + 2;
        do {
          ExclusiveAccess(piVar13);
          iVar2 = *piVar13;
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          iVar16 = iVar16 + 8;
          (**(code **)(*piVar11 + 0xc))(piVar11);
          goto joined_r0x000552f2;
        }
      }
    }
    iVar16 = iVar16 + 8;
  } while( true );
}

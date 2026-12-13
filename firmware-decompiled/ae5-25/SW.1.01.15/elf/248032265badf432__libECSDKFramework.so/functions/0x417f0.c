// 功能：析构 ECAudioDataArray 对象。
// 名称：~ECAudioDataArray
// 地址：0x417f0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00041854) */
/* WARNING: Removing unreachable block (ram,0x00041860) */
/* WARNING: Removing unreachable block (ram,0x000418d0) */
/* WARNING: Removing unreachable block (ram,0x000418dc) */
/* ECSDKFrameWork::ECAudioDataArray::~ECAudioDataArray() */

ECAudioDataArray * __thiscall
ECSDKFrameWork::ECAudioDataArray::~ECAudioDataArray(ECAudioDataArray *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  pvVar7 = *(void **)(this + 0x18);
  pvVar6 = *(void **)(this + 0x1c);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  if (pvVar7 != pvVar6) {
    pvVar4 = pvVar7;
LAB_00041848:
    do {
      piVar5 = *(int **)((int)pvVar4 + 4);
      if (piVar5 != (int *)0x0) {
        piVar3 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar5 + 8))(piVar5);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar5 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            pvVar4 = (void *)((int)pvVar4 + 8);
            (**(code **)(*piVar5 + 0xc))(piVar5);
            if (pvVar6 == pvVar4) break;
            goto LAB_00041848;
          }
        }
      }
      pvVar4 = (void *)((int)pvVar4 + 8);
    } while (pvVar6 != pvVar4);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  pthread_mutex_unlock((pthread_mutex_t *)this);
  pvVar6 = *(void **)(this + 0x18);
  pvVar7 = *(void **)(this + 0x1c);
  if (pvVar6 != pvVar7) {
LAB_000418c4:
    do {
      piVar5 = *(int **)((int)pvVar6 + 4);
      if (piVar5 != (int *)0x0) {
        piVar3 = piVar5 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar5 + 8))(piVar5);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar5 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            pvVar6 = (void *)((int)pvVar6 + 8);
            (**(code **)(*piVar5 + 0xc))(piVar5);
            if (pvVar7 == pvVar6) break;
            goto LAB_000418c4;
          }
        }
      }
      pvVar6 = (void *)((int)pvVar6 + 8);
    } while (pvVar7 != pvVar6);
    pvVar7 = *(void **)(this + 0x18);
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  return this;
}

// 功能：析构 P2CService 对象。
// 名称：~P2CService
// 地址：0x115fd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011632e) */
/* WARNING: Removing unreachable block (ram,0x0011633a) */
/* WARNING: Removing unreachable block (ram,0x00116244) */
/* WARNING: Removing unreachable block (ram,0x00116250) */
/* WARNING: Removing unreachable block (ram,0x00116188) */
/* WARNING: Removing unreachable block (ram,0x00116194) */
/* WARNING: Removing unreachable block (ram,0x00116096) */
/* WARNING: Removing unreachable block (ram,0x001160a2) */
/* WARNING: Removing unreachable block (ram,0x00116116) */
/* WARNING: Removing unreachable block (ram,0x00116122) */
/* WARNING: Removing unreachable block (ram,0x00116522) */
/* WARNING: Removing unreachable block (ram,0x0011652e) */
/* WARNING: Removing unreachable block (ram,0x001162c0) */
/* WARNING: Removing unreachable block (ram,0x001162cc) */
/* WARNING: Removing unreachable block (ram,0x001164be) */
/* WARNING: Removing unreachable block (ram,0x001164ca) */
/* CarbitECSDK::P2CService::~P2CService() */

P2CService * __thiscall CarbitECSDK::P2CService::~P2CService(P2CService *this)

{
  bool bVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;

  *(undefined ***)(this + 0x24) = &PTR_onRecv_00322514;
  *(undefined **)(this + 0x40) = &DAT_00322528;
  *(undefined ***)this = &PTR__P2CService_003224dc;
  stop(this);
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x1e8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x1b8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x188));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x158));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x128));
  piVar3 = *(int **)(this + 0x114);
  piVar7 = *(int **)(this + 0x124);
  iVar13 = *(int *)(this + 0x108);
  iVar4 = *(int *)(this + 0x110);
  iVar15 = *(int *)(this + 0x11c);
  iVar5 = *(int *)(this + 0x118);
  piVar14 = piVar3;
joined_r0x00116050:
  piVar14 = piVar14 + 1;
  if (piVar14 < piVar7) {
    iVar9 = *piVar14;
    iVar16 = iVar9 + 0x200;
    do {
      while (piVar12 = *(int **)(iVar9 + 4), piVar12 == (int *)0x0) {
LAB_00116080:
        iVar9 = iVar9 + 8;
        if (iVar16 == iVar9) goto joined_r0x00116050;
      }
      piVar8 = piVar12 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_00116080;
      (**(code **)(*piVar12 + 8))(piVar12);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar12 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_00116080;
      iVar9 = iVar9 + 8;
      (**(code **)(*piVar12 + 0xc))(piVar12);
    } while (iVar16 != iVar9);
    goto joined_r0x00116050;
  }
  if (piVar3 != piVar7) {
joined_r0x001160da:
    if (iVar13 != iVar4) {
      do {
        piVar14 = *(int **)(iVar13 + 4);
        if (piVar14 != (int *)0x0) {
          piVar3 = piVar14 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar14 + 8))(piVar14);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar14 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar9 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) goto code_r0x00116134;
          }
        }
        iVar13 = iVar13 + 8;
        if (iVar4 == iVar13) break;
      } while( true );
    }
    goto joined_r0x00116148;
  }
  for (; iVar13 != iVar5; iVar13 = iVar13 + 8) {
    piVar14 = *(int **)(iVar13 + 4);
    if (piVar14 != (int *)0x0) {
      piVar3 = piVar14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar15 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar14 + 8))(piVar14);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar14 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar14 + 0xc))(piVar14);
        }
      }
    }
  }
LAB_001161b6:
  pvVar2 = *(void **)(this + 0x100);
  if (pvVar2 != (void *)0x0) {
    iVar13 = *(int *)(this + 0x124);
    puVar11 = *(undefined4 **)(this + 0x114);
    if (*(undefined4 **)(this + 0x114) < (undefined4 *)(iVar13 + 4)) {
      do {
        puVar10 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar10;
      } while (puVar10 < (undefined4 *)(iVar13 + 4));
      pvVar2 = *(void **)(this + 0x100);
    }
    operator_delete(pvVar2);
  }
  piVar3 = *(int **)(this + 0xec);
  piVar7 = *(int **)(this + 0xfc);
  iVar13 = *(int *)(this + 0xe0);
  piVar14 = piVar3 + 1;
  iVar4 = *(int *)(this + 0xe8);
  iVar15 = *(int *)(this + 0xf4);
  iVar5 = *(int *)(this + 0xf0);
  if (piVar14 < piVar7) {
    do {
      piVar12 = piVar14 + 1;
      iVar9 = *piVar14;
      iVar16 = iVar9 + 0x200;
      do {
        while (piVar14 = *(int **)(iVar9 + 4), piVar14 == (int *)0x0) {
LAB_00116230:
          iVar9 = iVar9 + 8;
          if (iVar16 == iVar9) goto LAB_00116270;
        }
        piVar8 = piVar14 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 != 1) goto LAB_00116230;
        (**(code **)(*piVar14 + 8))(piVar14);
        DataMemoryBarrier(0x1b);
        piVar8 = piVar14 + 2;
        do {
          ExclusiveAccess(piVar8);
          iVar6 = *piVar8;
          bVar1 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar1);
        *piVar8 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar6 != 1) goto LAB_00116230;
        iVar9 = iVar9 + 8;
        (**(code **)(*piVar14 + 0xc))(piVar14);
      } while (iVar16 != iVar9);
LAB_00116270:
      piVar14 = piVar12;
    } while (piVar12 < piVar7);
  }
  if (piVar3 != piVar7) {
joined_r0x00116286:
    if (iVar13 != iVar4) {
      do {
        piVar14 = *(int **)(iVar13 + 4);
        if (piVar14 != (int *)0x0) {
          piVar3 = piVar14 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar14 + 8))(piVar14);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar14 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar9 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) goto code_r0x001162de;
          }
        }
        iVar13 = iVar13 + 8;
        if (iVar4 == iVar13) break;
      } while( true );
    }
    goto joined_r0x001162f2;
  }
  for (; iVar13 != iVar5; iVar13 = iVar13 + 8) {
    piVar14 = *(int **)(iVar13 + 4);
    if (piVar14 != (int *)0x0) {
      piVar3 = piVar14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar15 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar14 + 8))(piVar14);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar14 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar14 + 0xc))(piVar14);
        }
      }
    }
  }
LAB_0011635c:
  pvVar2 = *(void **)(this + 0xd8);
  if (pvVar2 != (void *)0x0) {
    iVar13 = *(int *)(this + 0xfc);
    puVar11 = *(undefined4 **)(this + 0xec);
    if (*(undefined4 **)(this + 0xec) < (undefined4 *)(iVar13 + 4)) {
      do {
        puVar10 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar10;
      } while (puVar10 < (undefined4 *)(iVar13 + 4));
      pvVar2 = *(void **)(this + 0xd8);
    }
    operator_delete(pvVar2);
  }
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)(this + 0xb0));
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)(this + 0x88));
  std::
  deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
  ::~deque((deque<std::shared_ptr<CarbitECSDK::AudioUnit>,std::allocator<std::shared_ptr<CarbitECSDK::AudioUnit>>>
            *)(this + 0x60));
  PXCService::~PXCService((PXCService *)this);
  return this;
code_r0x00116134:
  iVar13 = iVar13 + 8;
  (**(code **)(*piVar14 + 0xc))(piVar14);
  goto joined_r0x001160da;
joined_r0x00116148:
  if (iVar5 != iVar15) {
    do {
      piVar14 = *(int **)(iVar15 + 4);
      if (piVar14 != (int *)0x0) {
        piVar3 = piVar14 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar13 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 1) {
          (**(code **)(*piVar14 + 8))(piVar14);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar14 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar13 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar13 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar13 == 1) goto code_r0x001161a6;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_001161b6;
code_r0x001161a6:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar14 + 0xc))(piVar14);
  goto joined_r0x00116148;
code_r0x001162de:
  iVar13 = iVar13 + 8;
  (**(code **)(*piVar14 + 0xc))(piVar14);
  goto joined_r0x00116286;
joined_r0x001162f2:
  if (iVar5 != iVar15) {
    do {
      piVar14 = *(int **)(iVar15 + 4);
      if (piVar14 != (int *)0x0) {
        piVar3 = piVar14 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar13 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar13 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar13 == 1) {
          (**(code **)(*piVar14 + 8))(piVar14);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar14 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar13 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar13 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar13 == 1) goto code_r0x0011634c;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_0011635c;
code_r0x0011634c:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar14 + 0xc))(piVar14);
  goto joined_r0x001162f2;
}

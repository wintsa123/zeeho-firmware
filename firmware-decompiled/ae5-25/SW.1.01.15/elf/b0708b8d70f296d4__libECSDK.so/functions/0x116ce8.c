// 功能：析构 deque 对象。
// 名称：~deque
// 地址：0x116ce8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00116e40) */
/* WARNING: Removing unreachable block (ram,0x00116e4c) */
/* WARNING: Removing unreachable block (ram,0x00116d54) */
/* WARNING: Removing unreachable block (ram,0x00116d60) */
/* WARNING: Removing unreachable block (ram,0x00116dd2) */
/* WARNING: Removing unreachable block (ram,0x00116dde) */
/* WARNING: Removing unreachable block (ram,0x00116f44) */
/* WARNING: Removing unreachable block (ram,0x00116f50) */
/* std::deque<std::shared_ptr<CarbitECSDK::ABuffer>,
   std::allocator<std::shared_ptr<CarbitECSDK::ABuffer> > >::~deque() */

deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>> *
__thiscall
std::
deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>::
~deque(deque<std::shared_ptr<CarbitECSDK::ABuffer>,std::allocator<std::shared_ptr<CarbitECSDK::ABuffer>>>
       *this)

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
  int *piVar10;
  undefined4 *puVar12;
  undefined4 *puVar11;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;

  piVar3 = *(int **)(this + 0x14);
  piVar7 = *(int **)(this + 0x24);
  iVar4 = *(int *)(this + 0x10);
  iVar5 = *(int *)(this + 0x18);
  iVar14 = *(int *)(this + 8);
  iVar15 = *(int *)(this + 0x1c);
  piVar10 = piVar3;
joined_r0x00116d10:
  piVar10 = piVar10 + 1;
  if (piVar10 < piVar7) {
    iVar9 = *piVar10;
    iVar16 = iVar9 + 0x200;
    do {
      while (piVar13 = *(int **)(iVar9 + 4), piVar13 == (int *)0x0) {
LAB_00116d40:
        iVar9 = iVar9 + 8;
        if (iVar16 == iVar9) goto joined_r0x00116d10;
      }
      piVar8 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_00116d40;
      (**(code **)(*piVar13 + 8))(piVar13);
      DataMemoryBarrier(0x1b);
      piVar8 = piVar13 + 2;
      do {
        ExclusiveAccess(piVar8);
        iVar6 = *piVar8;
        bVar1 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar1);
      *piVar8 = iVar6 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar6 != 1) goto LAB_00116d40;
      iVar9 = iVar9 + 8;
      (**(code **)(*piVar13 + 0xc))(piVar13);
    } while (iVar16 != iVar9);
    goto joined_r0x00116d10;
  }
  if (piVar7 != piVar3) {
joined_r0x00116d98:
    if (iVar14 != iVar4) {
      do {
        piVar10 = *(int **)(iVar14 + 4);
        if (piVar10 != (int *)0x0) {
          piVar3 = piVar10 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar9 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar9 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar9 == 1) {
            (**(code **)(*piVar10 + 8))(piVar10);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar10 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar9 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar9 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar9 == 1) goto code_r0x00116df0;
          }
        }
        iVar14 = iVar14 + 8;
        if (iVar4 == iVar14) break;
      } while( true );
    }
    goto joined_r0x00116e04;
  }
  for (; iVar5 != iVar14; iVar14 = iVar14 + 8) {
    piVar10 = *(int **)(iVar14 + 4);
    if (piVar10 != (int *)0x0) {
      piVar3 = piVar10 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar15 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar15 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar15 == 1) {
        (**(code **)(*piVar10 + 8))(piVar10);
        DataMemoryBarrier(0x1b);
        piVar3 = piVar10 + 2;
        do {
          ExclusiveAccess(piVar3);
          iVar15 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar15 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar15 == 1) {
          (**(code **)(*piVar10 + 0xc))(piVar10);
        }
      }
    }
  }
LAB_00116e6e:
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    iVar14 = *(int *)(this + 0x24);
    puVar11 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar14 + 4)) {
      do {
        puVar12 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar12;
      } while (puVar12 < (undefined4 *)(iVar14 + 4));
      pvVar2 = *(void **)this;
    }
    operator_delete(pvVar2);
  }
  return this;
code_r0x00116df0:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x00116d98;
joined_r0x00116e04:
  if (iVar5 != iVar15) {
    do {
      piVar10 = *(int **)(iVar15 + 4);
      if (piVar10 != (int *)0x0) {
        piVar3 = piVar10 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar14 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          (**(code **)(*piVar10 + 8))(piVar10);
          DataMemoryBarrier(0x1b);
          piVar3 = piVar10 + 2;
          do {
            ExclusiveAccess(piVar3);
            iVar14 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar14 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar14 == 1) goto code_r0x00116e5e;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_00116e6e;
code_r0x00116e5e:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x00116e04;
}

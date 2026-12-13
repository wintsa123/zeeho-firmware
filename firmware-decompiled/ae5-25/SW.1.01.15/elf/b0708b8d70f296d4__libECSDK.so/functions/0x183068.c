// 功能：析构 ECHandler 对象。
// 名称：~ECHandler
// 地址：0x183068
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00183342) */
/* WARNING: Removing unreachable block (ram,0x0018334e) */
/* WARNING: Removing unreachable block (ram,0x00183194) */
/* WARNING: Removing unreachable block (ram,0x001831a0) */
/* WARNING: Removing unreachable block (ram,0x0018311a) */
/* WARNING: Removing unreachable block (ram,0x00183126) */
/* WARNING: Removing unreachable block (ram,0x00183200) */
/* WARNING: Removing unreachable block (ram,0x0018320c) */
/* WARNING: Removing unreachable block (ram,0x001832b8) */
/* CarbitECSDK::ECHandler::~ECHandler() */

ECHandler * __thiscall CarbitECSDK::ECHandler::~ECHandler(ECHandler *this)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;

  *(undefined ***)this = &PTR_loopEvent_003229c0;
  stop(this);
  std::
  _Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
  ::_M_erase((_Rb_tree<CarbitECSDK::ECDelayEvent*,CarbitECSDK::ECDelayEvent*,std::_Identity<CarbitECSDK::ECDelayEvent*>,std::less<CarbitECSDK::ECDelayEvent*>,std::allocator<CarbitECSDK::ECDelayEvent*>>
              *)(this + 0xdc),*(_Rb_tree_node **)(this + 0xe4));
  if (*(code **)(this + 0xb8) != (code *)0x0) {
    (**(code **)(this + 0xb8))(this + 0xb0,this + 0xb0,3);
  }
  if (*(code **)(this + 0xa8) != (code *)0x0) {
    (**(code **)(this + 0xa8))(this + 0xa0,this + 0xa0,3);
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x70));
  piVar4 = *(int **)(this + 0x40);
  piVar15 = *(int **)(this + 0x50);
  iVar12 = *(int *)(this + 0x34);
  piVar13 = piVar4 + 1;
  iVar5 = *(int *)(this + 0x3c);
  iVar14 = *(int *)(this + 0x48);
  iVar6 = *(int *)(this + 0x44);
  if (piVar13 < piVar15) {
    do {
      piVar16 = piVar13 + 1;
      iVar8 = *piVar13;
      iVar11 = iVar8 + 0x200;
      do {
        while (piVar13 = *(int **)(iVar8 + 4), piVar13 == (int *)0x0) {
LAB_00183106:
          iVar8 = iVar8 + 8;
          if (iVar11 == iVar8) goto LAB_00183146;
        }
        piVar7 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 != 1) goto LAB_00183106;
        (**(code **)(*piVar13 + 8))(piVar13);
        DataMemoryBarrier(0x1b);
        piVar7 = piVar13 + 2;
        do {
          ExclusiveAccess(piVar7);
          iVar3 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 != 1) goto LAB_00183106;
        iVar8 = iVar8 + 8;
        (**(code **)(*piVar13 + 0xc))(piVar13);
      } while (iVar11 != iVar8);
LAB_00183146:
      piVar13 = piVar16;
    } while (piVar16 < piVar15);
  }
  if (piVar4 != piVar15) {
joined_r0x0018315c:
    if (iVar12 != iVar5) {
      do {
        piVar13 = *(int **)(iVar12 + 4);
        if (piVar13 != (int *)0x0) {
          piVar4 = piVar13 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar8 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar8 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar8 == 1) {
            (**(code **)(*piVar13 + 8))(piVar13);
            DataMemoryBarrier(0x1b);
            piVar4 = piVar13 + 2;
            do {
              ExclusiveAccess(piVar4);
              iVar8 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar8 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar8 == 1) goto code_r0x001831b2;
          }
        }
        iVar12 = iVar12 + 8;
        if (iVar5 == iVar12) break;
      } while( true );
    }
    goto joined_r0x001831c6;
  }
  for (; iVar12 != iVar6; iVar12 = iVar12 + 8) {
    piVar13 = *(int **)(iVar12 + 4);
    if (piVar13 != (int *)0x0) {
      piVar4 = piVar13 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar14 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar14 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar14 == 1) {
        (**(code **)(*piVar13 + 8))(piVar13);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar13 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar14 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar14 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar14 == 1) {
          (**(code **)(*piVar13 + 0xc))(piVar13);
        }
      }
    }
  }
LAB_0018322e:
  pvVar2 = *(void **)(this + 0x2c);
  if (pvVar2 != (void *)0x0) {
    iVar12 = *(int *)(this + 0x50);
    puVar9 = *(undefined4 **)(this + 0x40);
    if (*(undefined4 **)(this + 0x40) < (undefined4 *)(iVar12 + 4)) {
      do {
        puVar10 = puVar9 + 1;
        operator_delete((void *)*puVar9);
        puVar9 = puVar10;
      } while (puVar10 < (undefined4 *)(iVar12 + 4));
      pvVar2 = *(void **)(this + 0x2c);
    }
    operator_delete(pvVar2);
  }
  ECLoop::~ECLoop((ECLoop *)this);
  piVar13 = *(int **)(this + 0x28);
  if (piVar13 != (int *)0x0) {
    piVar4 = piVar13 + 2;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar12 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar12 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar12 == 1) {
      (**(code **)(*piVar13 + 0xc))();
    }
  }
  return this;
code_r0x001831b2:
  iVar12 = iVar12 + 8;
  (**(code **)(*piVar13 + 0xc))(piVar13);
  goto joined_r0x0018315c;
joined_r0x001831c6:
  if (iVar6 != iVar14) {
    do {
      piVar13 = *(int **)(iVar14 + 4);
      if (piVar13 != (int *)0x0) {
        piVar4 = piVar13 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar12 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar12 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar12 == 1) {
          (**(code **)(*piVar13 + 8))(piVar13);
          DataMemoryBarrier(0x1b);
          piVar4 = piVar13 + 2;
          do {
            ExclusiveAccess(piVar4);
            iVar12 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar12 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar12 == 1) goto code_r0x0018321e;
        }
      }
      iVar14 = iVar14 + 8;
      if (iVar6 == iVar14) break;
    } while( true );
  }
  goto LAB_0018322e;
code_r0x0018321e:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar13 + 0xc))(piVar13);
  goto joined_r0x001831c6;
}

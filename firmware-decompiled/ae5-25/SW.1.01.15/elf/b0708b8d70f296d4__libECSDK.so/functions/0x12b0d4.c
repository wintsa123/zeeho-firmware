// 功能：析构 LicenseManager 对象。
// 名称：~LicenseManager
// 地址：0x12b0d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012b256) */
/* WARNING: Removing unreachable block (ram,0x0012b262) */
/* WARNING: Removing unreachable block (ram,0x0012b16a) */
/* WARNING: Removing unreachable block (ram,0x0012b176) */
/* WARNING: Removing unreachable block (ram,0x0012b1e8) */
/* WARNING: Removing unreachable block (ram,0x0012b1f4) */
/* WARNING: Removing unreachable block (ram,0x0012b368) */
/* WARNING: Removing unreachable block (ram,0x0012b374) */
/* CarbitECSDK::LicenseManager::~LicenseManager() */

LicenseManager * __thiscall CarbitECSDK::LicenseManager::~LicenseManager(LicenseManager *this)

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

  if (*(RSA **)(this + 0x18) != (RSA *)0x0) {
    RSA_free(*(RSA **)(this + 0x18));
  }
  if (*(LicenseManager **)(this + 0xa8) != this + 0xb0) {
    operator_delete(*(LicenseManager **)(this + 0xa8));
  }
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x70));
  piVar3 = *(int **)(this + 0x40);
  piVar7 = *(int **)(this + 0x50);
  iVar14 = *(int *)(this + 0x34);
  iVar4 = *(int *)(this + 0x3c);
  iVar15 = *(int *)(this + 0x48);
  iVar5 = *(int *)(this + 0x44);
  piVar10 = piVar3;
joined_r0x0012b126:
  piVar10 = piVar10 + 1;
  if (piVar10 < piVar7) {
    iVar9 = *piVar10;
    iVar16 = iVar9 + 0x200;
    do {
      while (piVar13 = *(int **)(iVar9 + 4), piVar13 == (int *)0x0) {
LAB_0012b156:
        iVar9 = iVar9 + 8;
        if (iVar16 == iVar9) goto joined_r0x0012b126;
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
      if (iVar6 != 1) goto LAB_0012b156;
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
      if (iVar6 != 1) goto LAB_0012b156;
      iVar9 = iVar9 + 8;
      (**(code **)(*piVar13 + 0xc))(piVar13);
    } while (iVar16 != iVar9);
    goto joined_r0x0012b126;
  }
  if (piVar3 != piVar7) {
joined_r0x0012b1ae:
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
            if (iVar9 == 1) goto code_r0x0012b206;
          }
        }
        iVar14 = iVar14 + 8;
        if (iVar4 == iVar14) break;
      } while( true );
    }
    goto joined_r0x0012b21a;
  }
  for (; iVar14 != iVar5; iVar14 = iVar14 + 8) {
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
LAB_0012b284:
  pvVar2 = *(void **)(this + 0x2c);
  if (pvVar2 != (void *)0x0) {
    iVar14 = *(int *)(this + 0x50);
    puVar11 = *(undefined4 **)(this + 0x40);
    if (*(undefined4 **)(this + 0x40) < (undefined4 *)(iVar14 + 4)) {
      do {
        puVar12 = puVar11 + 1;
        operator_delete((void *)*puVar11);
        puVar11 = puVar12;
      } while (puVar12 < (undefined4 *)(iVar14 + 4));
      pvVar2 = *(void **)(this + 0x2c);
    }
    operator_delete(pvVar2);
  }
  NetworkLicense::~NetworkLicense((NetworkLicense *)(this + 0x24));
  Json::Value::~Value((Value *)this);
  return this;
code_r0x0012b206:
  iVar14 = iVar14 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x0012b1ae;
joined_r0x0012b21a:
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
          if (iVar14 == 1) goto code_r0x0012b274;
        }
      }
      iVar15 = iVar15 + 8;
      if (iVar5 == iVar15) break;
    } while( true );
  }
  goto LAB_0012b284;
code_r0x0012b274:
  iVar15 = iVar15 + 8;
  (**(code **)(*piVar10 + 0xc))(piVar10);
  goto joined_r0x0012b21a;
}

// 功能：实现 allocateTimerId：构造异常对象并抛出异常；调用 QAbstractEventDispatcherPrivate::allocateTimerId、FUN_4159890a、DataMemoryBarrier、operator_new__、__cxa_throw_bad_array_new_length，操作全局量 DAT_4178d810、DAT_416886c0，根据条件分支处理，包含循环遍历。
// 名称：allocateTimerId
// 地址：0x41598a98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractEventDispatcherPrivate::allocateTimerId() */

uint QAbstractEventDispatcherPrivate::allocateTimerId(void)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int extraout_r2;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;

  if (DAT_4178d810 < -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_4159890a();
  }
  do {
    uVar11 = *(uint *)(iVar2 + 0x18);
    iVar5 = 0;
    uVar13 = uVar11 & 0xffffff;
    piVar10 = &DAT_416886c0;
    uVar9 = uVar13;
    do {
      if ((int)uVar9 < *piVar10) goto LAB_41598c14;
      iVar5 = iVar5 + 1;
      uVar9 = uVar9 - *piVar10;
      piVar10 = piVar10 + 1;
    } while (iVar5 != 6);
    iVar5 = -1;
LAB_41598c14:
    pvVar3 = *(void **)(iVar2 + iVar5 * 4);
    piVar10 = (int *)(iVar2 + iVar5 * 4);
    DataMemoryBarrier(0x1f);
    if (pvVar3 == (void *)0x0) {
      iVar8 = uVar13 - uVar9;
      uVar6 = (&DAT_416886c0)[iVar5];
      if (uVar6 < 0x1fffffff) {
        puVar4 = operator_new__(uVar6 * 4);
        uVar16 = CONCAT44(uVar6,puVar4);
        puVar12 = puVar4 + uVar6;
        for (; puVar12 != puVar4; puVar4 = puVar4 + 1) {
          *puVar4 = 0;
        }
      }
      else {
        uVar16 = __cxa_throw_bad_array_new_length();
        iVar8 = extraout_r2;
      }
      pvVar3 = (void *)uVar16;
      for (iVar14 = 0; (int)((ulonglong)uVar16 >> 0x20) != iVar14; iVar14 = iVar14 + 1) {
        *(int *)((int)pvVar3 + iVar14 * 4) = iVar8 + 1 + iVar14;
      }
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar10);
        iVar8 = *piVar10;
        bVar15 = iVar8 == 0;
        if (bVar15) {
          bVar1 = (bool)hasExclusiveAccess(piVar10);
          iVar8 = 1;
          if (bVar1) {
            iVar8 = 0;
            *piVar10 = (int)pvVar3;
          }
        }
      } while (bVar15 && iVar8 == 1);
      if (iVar8 != 0) {
        operator_delete__(pvVar3);
        pvVar3 = *(void **)(iVar2 + iVar5 * 4);
        DataMemoryBarrier(0x1f);
      }
    }
    uVar9 = *(uint *)((int)pvVar3 + uVar9 * 4);
    puVar7 = (uint *)(iVar2 + 0x18);
    do {
      ExclusiveAccess(puVar7);
      uVar6 = *puVar7 ^ uVar11;
      bVar15 = uVar6 == 0;
      if (bVar15) {
        bVar1 = (bool)hasExclusiveAccess(puVar7);
        uVar6 = 1;
        if (bVar1) {
          uVar6 = 0;
          *puVar7 = uVar11 & 0xff000000 | uVar9;
        }
      }
    } while (bVar15 && uVar6 == 1);
    if (uVar6 == 0) {
      return uVar13;
    }
  } while( true );
}

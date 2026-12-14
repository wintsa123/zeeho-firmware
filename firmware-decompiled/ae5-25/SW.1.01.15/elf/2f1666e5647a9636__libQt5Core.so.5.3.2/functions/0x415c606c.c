// 功能：内部函数：构造异常对象并抛出异常；调用 DataMemoryBarrier、operator_new__、__cxa_throw_bad_array_new_length、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_415e2620、LAB_415c60aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_415c606c
// 地址：0x415c606c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_415c606c(int param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_r2;
  uint *puVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;

  puVar7 = (uint *)(param_1 + 0x10);
  do {
    iVar4 = 0;
    uVar10 = *(uint *)(param_1 + 0x10);
    uVar12 = uVar10 & 0xffffff;
    piVar9 = &DAT_415e2620;
    uVar8 = uVar12;
    do {
      if ((int)uVar8 < *piVar9) goto LAB_415c60aa;
      iVar4 = iVar4 + 1;
      uVar8 = uVar8 - *piVar9;
      piVar9 = piVar9 + 1;
    } while (iVar4 != 4);
    iVar4 = -1;
LAB_415c60aa:
    pvVar2 = *(void **)(param_1 + iVar4 * 4);
    piVar9 = (int *)(param_1 + iVar4 * 4);
    DataMemoryBarrier(0x1f);
    if (pvVar2 == (void *)0x0) {
      uVar5 = (&DAT_415e2620)[iVar4];
      iVar6 = uVar12 - uVar8;
      if (uVar5 < 0x1fffffff) {
        puVar3 = operator_new__(uVar5 * 4);
        uVar15 = CONCAT44(uVar5,puVar3);
        puVar11 = puVar3 + uVar5;
        for (; puVar11 != puVar3; puVar3 = puVar3 + 1) {
          *puVar3 = 0;
        }
      }
      else {
        uVar15 = __cxa_throw_bad_array_new_length();
        iVar6 = extraout_r2;
      }
      pvVar2 = (void *)uVar15;
      for (iVar13 = 0; (int)((ulonglong)uVar15 >> 0x20) != iVar13; iVar13 = iVar13 + 1) {
        *(int *)((int)pvVar2 + iVar13 * 4) = iVar6 + 1 + iVar13;
      }
      DataMemoryBarrier(0x1f);
      do {
        ExclusiveAccess(piVar9);
        iVar6 = *piVar9;
        bVar14 = iVar6 == 0;
        if (bVar14) {
          bVar1 = (bool)hasExclusiveAccess(piVar9);
          iVar6 = 1;
          if (bVar1) {
            iVar6 = 0;
            *piVar9 = (int)pvVar2;
          }
        }
      } while (bVar14 && iVar6 == 1);
      if (iVar6 != 0) {
        operator_delete__(pvVar2);
        pvVar2 = *(void **)(param_1 + iVar4 * 4);
        DataMemoryBarrier(0x1f);
      }
    }
    uVar8 = *(uint *)((int)pvVar2 + uVar8 * 4);
    do {
      ExclusiveAccess(puVar7);
      uVar5 = *puVar7 ^ uVar10;
      bVar14 = uVar5 == 0;
      if (bVar14) {
        bVar1 = (bool)hasExclusiveAccess(puVar7);
        uVar5 = 1;
        if (bVar1) {
          uVar5 = 0;
          *puVar7 = uVar10 & 0xff000000 | uVar8;
        }
      }
    } while (bVar14 && uVar5 == 1);
    if (uVar5 == 0) {
      return uVar12;
    }
  } while( true );
}

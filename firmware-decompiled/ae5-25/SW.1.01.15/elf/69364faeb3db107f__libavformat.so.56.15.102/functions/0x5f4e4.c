// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_mpa_decode_header、FUN_00048464、FUN_00048ea4，操作全局量 LAB_0005f50a、LAB_0005f502，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005f4e4
// 地址：0x5f4e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005f4e4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined1 auStack_404 [4];
  undefined1 auStack_400 [988];

  puVar11 = *(uint **)(param_1 + 4);
  puVar10 = (uint *)((int)puVar11 + *(int *)(param_1 + 8) + -4);
  if (puVar11 < puVar10) {
LAB_0005f50a:
    puVar7 = (uint *)((int)puVar11 + 1);
    if ((char)*puVar11 == '\0') goto LAB_0005f502;
    if (puVar11 < puVar10) {
      iVar12 = 0;
      iVar13 = 0;
      puVar7 = puVar11;
      do {
        uVar4 = *puVar7;
        uVar6 = (uVar4 >> 8 & 0xff) << 0x10;
        uVar1 = (uVar4 >> 0x10 & 0xff) << 8;
        uVar5 = uVar4 << 0x18 | uVar6 | uVar1 | uVar4 >> 0x18;
        if (((((uVar4 << 0x18 | uVar6 & 0xffe00000) == 0xffe00000) && ((uVar6 & 0x60000) != 0)) &&
            ((uVar1 & 0xf000) != 0xf000)) && ((uVar1 & 0xc00) != 0xc00)) {
          iVar9 = 0;
          puVar8 = puVar7;
          if (puVar7 < puVar10) {
            while( true ) {
              iVar2 = avpriv_mpa_decode_header
                                (auStack_400,uVar5,auStack_404,auStack_404,auStack_404,auStack_404);
              if (iVar2 < 0) break;
              puVar8 = (uint *)((int)puVar8 + iVar2);
              iVar9 = iVar9 + 1;
              if (puVar10 <= puVar8) break;
              uVar6 = *puVar8;
              uVar5 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18;
            }
          }
          if (iVar12 < iVar9) {
            iVar12 = iVar9;
          }
          bVar14 = puVar11 == puVar7;
          puVar7 = puVar8;
          if (bVar14) {
            iVar13 = iVar9;
          }
        }
        puVar7 = (uint *)((int)puVar7 + 1);
      } while (puVar7 < puVar10);
      if (3 < iVar13) {
        return 0x33;
      }
      if (200 < iVar12) {
        return 0x32;
      }
      puVar7 = puVar11;
      if (iVar12 < 4) goto LAB_0005f618;
      if (*(int *)(param_1 + 8) / 10000 <= iVar12) {
        return 0x19;
      }
      iVar13 = FUN_00048464(puVar11,&DAT_000ae028);
      if (iVar13 == 0) goto LAB_0005f5ee;
      iVar13 = FUN_00048ea4(puVar11);
      iVar9 = *(int *)(param_1 + 8);
      if (iVar9 <= iVar13 * 2) goto LAB_0005f642;
      goto LAB_0005f5f2;
    }
  }
  iVar12 = FUN_00048464(puVar11,&DAT_000ae028);
  if (iVar12 == 0) {
    return 0;
  }
  iVar12 = FUN_00048ea4(puVar11);
  iVar9 = *(int *)(param_1 + 8);
  if (iVar12 * 2 < iVar9) {
    return 0;
  }
LAB_0005f642:
  if (iVar9 < 0x100000) {
    uVar3 = 0xc;
  }
  else {
    uVar3 = 0x30;
  }
  return uVar3;
LAB_0005f502:
  puVar11 = puVar7;
  if (puVar10 == puVar7) goto LAB_0005f616;
  goto LAB_0005f50a;
LAB_0005f616:
  iVar12 = 0;
LAB_0005f618:
  iVar13 = FUN_00048464(puVar7,&DAT_000ae028);
  if (iVar13 != 0) {
    iVar13 = FUN_00048ea4(puVar7);
    iVar9 = *(int *)(param_1 + 8);
    if (iVar9 <= iVar13 * 2) goto LAB_0005f642;
  }
  if (iVar12 != 0) {
LAB_0005f5ee:
    iVar9 = *(int *)(param_1 + 8);
LAB_0005f5f2:
    if (iVar9 / 10000 <= iVar12) {
      return 1;
    }
  }
  return 0;
}

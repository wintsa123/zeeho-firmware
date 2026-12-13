// 功能：QFontEngine：加载 KerningPairs。
// 名称：loadKerningPairs
// 地址：0x41b0f646
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::loadKerningPairs(QFixed) */

void __thiscall QFontEngine::loadKerningPairs(QFontEngine *this,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint *puVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  QFontEngine *pQVar22;
  int local_30;
  int local_2c [2];

  local_30 = *(int *)(this + 0x54);
  pQVar22 = this + 0x54;
  *(undefined4 **)(this + 0x54) = &QArrayData::shared_null;
  FUN_41b0fd64(local_2c,pQVar22);
  FUN_41b0fa98(local_2c);
  FUN_41b0fa98(&local_30);
  getSfntTable((uint)&local_30);
  if (*(int *)(local_30 + 4) != 0) {
    iVar20 = local_30 + *(int *)(local_30 + 0xc);
    if (CONCAT11(*(undefined1 *)(local_30 + *(int *)(local_30 + 0xc)),*(undefined1 *)(iVar20 + 1))
        == 0) {
      uVar1 = *(undefined1 *)(iVar20 + 2);
      uVar2 = *(undefined1 *)(iVar20 + 3);
      iVar21 = 0;
      iVar13 = 4;
      do {
        if (((int)(uint)CONCAT11(uVar1,uVar2) <= iVar21) || (*(int *)(local_30 + 4) <= iVar13 + 5))
        goto LAB_41b0f794;
        puVar12 = (undefined1 *)(iVar20 + iVar13);
        iVar19 = iVar13 + (uint)CONCAT11(puVar12[2],puVar12[3]);
        if ((CONCAT11(*puVar12,puVar12[1]) == 0) && (CONCAT11(puVar12[4],puVar12[5]) == 1)) {
          if (*(int *)(local_30 + 4) < iVar19) goto LAB_41b0f794;
          iVar18 = iVar20 + iVar13 + 6;
          iVar13 = (uint)CONCAT11(*(undefined1 *)(iVar20 + iVar13 + 6),*(undefined1 *)(iVar18 + 1))
                   * 6;
          if ((int)(CONCAT11(puVar12[2],puVar12[3]) - 6) <= iVar13 + 7) goto LAB_41b0f794;
          iVar13 = iVar18 + iVar13;
          for (; iVar18 != iVar13; iVar18 = iVar18 + 6) {
            uVar3 = *(undefined1 *)(iVar18 + 8);
            uVar4 = *(undefined1 *)(iVar18 + 9);
            uVar5 = *(undefined1 *)(iVar18 + 10);
            uVar6 = *(undefined1 *)(iVar18 + 0xb);
            local_2c[0] = (int)CONCAT11(*(undefined1 *)(iVar18 + 0xc),*(undefined1 *)(iVar18 + 0xd))
                          << 6;
            puVar7 = (undefined4 *)FUN_41b0cb1e(local_2c,param_2);
            uVar14 = *puVar7;
            puVar15 = *(uint **)(this + 0x54);
            uVar8 = puVar15[1] + 1;
            uVar10 = puVar15[2] & 0x7fffffff;
            if (*puVar15 < 2) {
              if (uVar10 < uVar8) {
                uVar17 = 8;
                goto LAB_41b0f77c;
              }
            }
            else {
              if (uVar10 < uVar8) {
                uVar17 = 8;
              }
              else {
                uVar17 = 0;
              }
LAB_41b0f77c:
              if (uVar10 < uVar8) {
                uVar10 = uVar8;
              }
              FUN_41b0fc4c(pQVar22,puVar15[1],uVar10,uVar17);
            }
            iVar16 = *(int *)(this + 0x54);
            iVar11 = *(int *)(iVar16 + 4);
            iVar9 = *(int *)(iVar16 + 0xc) + iVar11 * 8;
            *(uint *)(iVar16 + iVar9) = CONCAT22(CONCAT11(uVar3,uVar4),CONCAT11(uVar5,uVar6));
            *(undefined4 *)(iVar16 + iVar9 + 4) = uVar14;
            *(int *)(iVar16 + 4) = iVar11 + 1;
          }
        }
        iVar21 = iVar21 + 1;
        iVar13 = iVar19;
      } while( true );
    }
  }
LAB_41b0f7f2:
  FUN_41adc2cc(&local_30);
  return;
LAB_41b0f794:
  FUN_41b0fd34(pQVar22);
  iVar20 = *(int *)(this + 0x54) + *(int *)(*(int *)(this + 0x54) + 0xc);
  FUN_41b0fd34(pQVar22);
  iVar21 = *(int *)(this + 0x54);
  iVar21 = iVar21 + *(int *)(iVar21 + 0xc) + *(int *)(iVar21 + 4) * 8;
  if (iVar20 != iVar21) {
    FUN_41b0f548(iVar20,iVar21,(0x1f - LZCOUNT(iVar21 - iVar20 >> 3)) * 2);
    if (iVar21 - iVar20 < 0x81) {
      FUN_41b0cba4(iVar20,iVar21);
    }
    else {
      iVar13 = iVar20 + 0x80;
      FUN_41b0cba4(iVar20,iVar13);
      for (; iVar21 != iVar13; iVar13 = iVar13 + 8) {
        FUN_41b0cb7e(iVar13);
      }
    }
  }
  goto LAB_41b0f7f2;
}

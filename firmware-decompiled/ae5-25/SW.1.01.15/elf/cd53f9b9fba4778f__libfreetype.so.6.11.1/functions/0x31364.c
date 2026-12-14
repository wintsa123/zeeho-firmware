// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、FT_DivFix、memcmp、FUN_00050500、FUN_0002f12c，操作全局量 DAT_0002ff01、LAB_000318fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00031364
// 地址：0x31364
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00031364(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined1 uVar16;
  undefined4 uVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  char cVar22;
  undefined4 uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int local_60;
  int local_5c [5];
  int local_48;
  int iStack_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar20 = param_1[0x13];
  local_60 = 0;
  puVar19 = *(undefined4 **)(iVar20 + 0xb9c);
  if (puVar19 == (undefined4 *)0x0) {
    uVar14 = *param_1;
    *(undefined **)(iVar20 + 0xba0) = &DAT_0002ff01;
    uVar7 = ft_mem_alloc(uVar14,0x1f8,&local_60);
    *(undefined4 *)(iVar20 + 0xb9c) = uVar7;
    if (local_60 != 0) {
      return 0x40;
    }
    puVar19 = *(undefined4 **)(param_1[0x13] + 0xb9c);
    *puVar19 = uVar14;
    puVar19[0x1b] = 0;
    puVar19[0x1c] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar19[0x1d] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar19[0x1e] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar19[0x1f] = 0;
    puVar19[0x20] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar19[0x1e] = uVar14;
    puVar19[0x19] = 0x2cf31;
    puVar19[0x1f] = puVar19 + 1;
    puVar19[0x1a] = 0x30075;
    puVar19[0x1c] = 0x2f06d;
  }
  iVar10 = param_1[2];
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar19[0x21] = param_1;
  puVar19[0x20] = param_1;
  local_48 = param_2 + param_3;
  iVar20 = param_1[1];
  cVar22 = *(char *)(iVar10 + 0xa1);
  iVar25 = *(int *)(iVar20 + 0x60);
  local_40 = 0;
  local_5c[3] = 0;
  local_30 = 0;
  local_5c[4] = param_2;
  iStack_44 = param_2;
  uStack_2c = uStack_3c;
  if (*(char *)(iVar10 + 0xa0) == '\0') {
    puVar19[2] = 0;
    local_40 = 0x400;
    local_34 = 0x400;
  }
  else {
    local_40 = FT_DivFix(*(undefined4 *)(iVar10 + 0xa4),0x400000);
    local_34 = FT_DivFix(*(undefined4 *)(param_1[2] + 0xa8),0x400000);
    iVar20 = param_1[1];
    puVar19[2] = 1;
  }
  if ((cVar22 != '\0') && (*(char *)(iVar25 + 0x20) == '\0')) {
    puVar19[2] = puVar19[2] | 2;
  }
  uVar11 = (uint)*(ushort *)(iVar20 + 0x44);
  uVar7 = *(undefined4 *)(iVar25 + 0x28);
  uVar14 = *(undefined4 *)(iVar25 + 0x2c);
  uVar23 = *(undefined4 *)(iVar25 + 0x34);
  puVar19[0x24] = *(undefined4 *)(iVar25 + 0x24);
  uVar17 = *(undefined4 *)(iVar25 + 0x30);
  puVar19[0x25] = uVar7;
  puVar19[0x26] = uVar14;
  uVar7 = *(undefined4 *)(iVar25 + 0x38);
  puVar19[0x27] = uVar17;
  uVar14 = *(undefined4 *)(iVar25 + 0x3c);
  uVar17 = *(undefined4 *)(iVar25 + 0x40);
  puVar19[0x28] = uVar23;
  puVar19[0x29] = uVar7;
  puVar19[0x16] = uVar11;
  puVar19[0x2a] = uVar14;
  puVar19[0x2b] = uVar17;
  if (((0x7fff < uVar11) || (iVar20 = FT_DivFix(0x7d00000,uVar11 << 0x10), iVar20 < local_40)) ||
     (iVar20 < local_34)) {
    return 0xa4;
  }
  iVar25 = puVar19[0x21];
  local_5c[2] = 0;
  local_5c[0] = 0;
  local_5c[1] = 0;
  iVar20 = puVar19[0x17];
  iVar10 = *(int *)(*(int *)(iVar25 + 4) + 0x58);
  puVar19[1] = 0;
  iVar27 = puVar19[0x18];
  uVar11 = (uint)*(ushort *)(iVar10 + 0xe);
  if (puVar19[0x15] == uVar11 * 0x10000) {
    bVar6 = false;
    if (puVar19[0x22] != *(int *)(iVar25 + 0x3a0)) {
      bVar6 = true;
    }
  }
  else {
    puVar19[0x15] = uVar11 << 0x10;
    bVar6 = true;
  }
  uVar11 = puVar19[2];
  *(byte *)(puVar19 + 0x23) = (byte)uVar11 & 1;
  iVar10 = memcmp(&local_40,puVar19 + 3,0x10);
  if (iVar10 == 0) {
    if ((uint)*(byte *)((int)puVar19 + 0x8e) == (uVar11 & 2)) {
      if (!bVar6) goto LAB_000318fa;
    }
    else {
LAB_0003149e:
      *(byte *)((int)puVar19 + 0x8e) = (byte)uVar11 & 2;
    }
  }
  else {
    puVar19[3] = local_40;
    puVar19[4] = uStack_3c;
    puVar19[5] = uStack_38;
    puVar19[6] = local_34;
    puVar19[7] = local_30;
    puVar19[8] = uStack_2c;
    puVar19[7] = 0;
    puVar19[8] = 0;
    puVar19[9] = local_40;
    puVar19[10] = uStack_3c;
    puVar19[0xb] = uStack_38;
    puVar19[0xc] = local_34;
    puVar19[0xd] = local_30;
    puVar19[0xe] = uStack_2c;
    puVar19[0x10] = 0;
    puVar19[0x11] = 0;
    puVar19[0x12] = 0x10000;
    puVar19[0xf] = 0x10000;
    if ((uint)*(byte *)((int)puVar19 + 0x8e) != (uVar11 & 2)) goto LAB_0003149e;
  }
  iVar10 = puVar19[0x16];
  if (iVar10 == 0) {
    iVar8 = 0x10000;
    iVar10 = 1000;
    bVar6 = false;
  }
  else {
    iVar8 = FUN_00050500(0x3e80000,iVar10);
    if (iVar8 < 0x28f) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
  }
  iVar24 = puVar19[0x15];
  if (iVar24 < 0x40000) {
    iVar24 = 0x40000;
  }
  iVar18 = *(int *)(*(int *)(iVar25 + 0x3a0) + 0x184) * 0x10000;
  puVar19[0x2c] = iVar18;
  if (iVar18 < 1) {
    uVar7 = FT_DivFix(0x4b0000,iVar8);
    puVar19[0x2c] = uVar7;
  }
  if (iVar20 < 1) {
    bVar5 = bVar6;
    if (*(char *)((int)puVar19 + 0x8e) == '\0') {
      bVar5 = true;
    }
    puVar19[0x2e] = 0;
    if (!bVar5) {
      FUN_0002f12c(iVar8,iVar24,puVar19[0x2c],puVar19 + 0x2e,0,*(char *)((int)puVar19 + 0x8e),
                   puVar19 + 0x24);
    }
  }
  else {
    iVar18 = FT_DivFix(iVar10 << 0x10,iVar24);
    if (iVar18 < iVar20) {
      puVar19[0x2e] = 0;
    }
    else {
      iVar20 = FT_DivFix(iVar10 << 0x10,iVar24);
      puVar19[0x2e] = 0;
      if (iVar20 == 0) goto LAB_00031522;
    }
    if (0x28e < iVar8) {
      puVar19[0x2e] = iVar20 / 2;
    }
  }
LAB_00031522:
  iVar20 = *(int *)(*(int *)(iVar25 + 0x3a0) + 0x180);
  if ((iVar20 * 0x10000 < 1) || ((int)puVar19[0x2c] <= iVar20 * 0x20000)) {
    uVar7 = FT_DivFix(0x6e0000,iVar8);
    puVar19[0x2d] = uVar7;
  }
  else {
    uVar7 = FT_DivFix(0x4b0000,iVar8);
    puVar19[0x2d] = uVar7;
  }
  puVar19[0x2f] = 0;
  if ((iVar27 != 0 || *(char *)((int)puVar19 + 0x8e) != '\0') && !bVar6) {
    FUN_0002f12c(iVar8,iVar24,uVar7,puVar19 + 0x2f,iVar27,*(char *)((int)puVar19 + 0x8e),
                 puVar19 + 0x24);
  }
  if (puVar19[0x2e] == 0) {
    uVar16 = 0;
    if (puVar19[0x2f] != 0) {
      uVar16 = 1;
    }
  }
  else {
    uVar16 = 1;
  }
  iVar10 = puVar19[0x21];
  iVar20 = 0;
  *(undefined1 *)((int)puVar19 + 0x8d) = uVar16;
  *(undefined1 *)(puVar19 + 0x30) = 0;
  memset(puVar19 + 0x31,0,0x134);
  uVar7 = *(undefined4 *)(*(int *)(iVar10 + 0x3a0) + 0x174);
  puVar19[0x31] = puVar19[0xc];
  uVar7 = FT_DivFix(uVar7,0x3e80000);
  iVar25 = *(int *)(iVar10 + 0x3a0);
  iVar10 = *(int *)(iVar25 + 0x17c);
  puVar19[0x35] = *(int *)(iVar25 + 0x178) << 0x10;
  puVar19[0x36] = iVar10 << 0x10;
  puVar19[0x34] = uVar7;
  bVar1 = *(byte *)(iVar25 + 0xb1);
  uVar11 = (uint)*(byte *)(iVar25 + 0xb0);
  bVar2 = *(byte *)(iVar25 + 0xb3);
  uVar26 = (uint)*(byte *)(iVar25 + 0xb2);
  if (*(int *)(iVar25 + 0x200) == 1) {
    if ((uVar11 != 0) &&
       (((uVar11 != 4 || (-0x780001 < *(int *)(iVar25 + 0xb4) * 0x10000)) ||
        ((-0x780001 < *(int *)(iVar25 + 0xb8) * 0x10000 ||
         ((*(int *)(iVar25 + 0xbc) * 0x10000 < 0x3700001 ||
          (*(int *)(iVar25 + 0xc0) * 0x10000 < 0x3700001)))))))) goto LAB_00031600;
    iVar20 = puVar19[0x31];
    puVar19[0x3f] = 0xff87ffff;
    lVar4 = (longlong)iVar20 * -0x780001 +
            (ulonglong)((int)((longlong)iVar20 * -0x780001 >> 0x3f) + 0x8000);
    puVar19[0x41] = iVar20;
    puVar19[0x40] =
         (((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000) -
         0x8000;
    iVar10 = puVar19[0x2f] * 2 + 0x3700001;
    puVar19[0x3a] = iVar10;
    puVar19[0x3d] = 0x31;
    lVar4 = (longlong)iVar20 * (longlong)iVar10;
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    puVar19[0x3c] = iVar20;
    puVar19[0x38] = 0x32;
    puVar19[0x3b] =
         (((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000) +
         0x8000;
    *(undefined1 *)((int)puVar19 + 0xcd) = 1;
  }
  else {
    if (uVar11 == 0) {
      iVar20 = 0;
    }
    else {
LAB_00031600:
      uVar9 = 0;
      do {
        iVar8 = puVar19[0x32];
        iVar10 = *(int *)(iVar25 + 0xb4 + uVar9 * 4);
        iVar27 = *(int *)(iVar25 + 0xb8 + uVar9 * 4) * 0x10000;
        puVar19[iVar8 * 5 + 0x42] = iVar10 * 0x10000;
        puVar19[iVar8 * 5 + 0x43] = iVar27;
        iVar10 = iVar27 + iVar10 * -0x10000;
        if (-1 < iVar10) {
          if (iVar20 < iVar10) {
            iVar20 = iVar10;
          }
          if (uVar9 == 0) {
            *(undefined1 *)(puVar19 + iVar8 * 5 + 0x46) = 1;
            puVar19[iVar8 * 5 + 0x44] = puVar19[iVar8 * 5 + 0x43];
          }
          else {
            iVar10 = puVar19[0x2f];
            *(undefined1 *)(puVar19 + iVar8 * 5 + 0x46) = 0;
            iVar24 = puVar19[iVar8 * 5 + 0x42] + iVar10 * 2;
            puVar19[iVar8 * 5 + 0x42] = iVar24;
            puVar19[iVar8 * 5 + 0x43] = iVar27 + iVar10 * 2;
            puVar19[iVar8 * 5 + 0x44] = iVar24;
          }
          puVar19[0x32] = iVar8 + 1;
        }
        uVar9 = uVar9 + 2;
      } while (uVar9 < uVar11);
    }
    if (bVar1 != 0) {
      iVar10 = iVar25;
      do {
        iVar24 = puVar19[0x32];
        iVar27 = *(int *)(iVar10 + 0xec);
        piVar3 = (int *)(iVar10 + 0xf0);
        iVar10 = iVar10 + 8;
        iVar8 = *piVar3 * 0x10000;
        puVar19[iVar24 * 5 + 0x42] = iVar27 * 0x10000;
        puVar19[iVar24 * 5 + 0x43] = iVar8;
        iVar8 = iVar8 + iVar27 * -0x10000;
        if (-1 < iVar8) {
          *(undefined1 *)(puVar19 + iVar24 * 5 + 0x46) = 1;
          if (iVar20 < iVar8) {
            iVar20 = iVar8;
          }
          puVar19[iVar24 * 5 + 0x44] = puVar19[iVar24 * 5 + 0x43];
          puVar19[0x32] = iVar24 + 1;
        }
      } while (iVar25 + 8 + (bVar1 - 1 >> 1) * 8 != iVar10);
    }
    iVar10 = FT_DivFix(0x10000,puVar19[0x31]);
    iVar27 = puVar19[0x32];
    if (iVar27 != 0) {
      iVar8 = 0;
      puVar15 = puVar19;
      do {
        iVar24 = puVar15[0x44];
        if (*(char *)(puVar15 + 0x46) == '\0') {
          if (2 < uVar26) {
            iVar12 = puVar19[0x2f];
            iVar18 = 0x7fffffff;
            uVar11 = 2;
            do {
              iVar28 = iVar18;
              if (iVar10 <= iVar18) {
                iVar28 = iVar10;
              }
              iVar21 = uVar11 * 4;
              uVar11 = uVar11 + 2;
              iVar13 = iVar12 * 2 + *(int *)(iVar25 + 0x114 + iVar21) * 0x10000;
              iVar21 = iVar24 - iVar13;
              if (iVar21 < 0) {
                iVar21 = -iVar21;
              }
            } while (((iVar28 <= iVar21) ||
                     (puVar15[0x44] = iVar13, iVar18 = iVar21, iVar24 != iVar13)) &&
                    (uVar11 < uVar26));
          }
        }
        else {
          iVar18 = 0x7fffffff;
          if (bVar2 != 0) {
            uVar11 = 0;
            iVar12 = iVar18;
            do {
              iVar28 = iVar12;
              if (iVar10 <= iVar12) {
                iVar28 = iVar10;
              }
              iVar18 = *(int *)(iVar25 + 0x150 + uVar11 * 4);
              uVar11 = uVar11 + 2;
              iVar21 = iVar18 * 0x10000;
              iVar18 = iVar24 + iVar18 * -0x10000;
              if (iVar18 < 0) {
                iVar18 = -iVar18;
              }
            } while (((iVar28 <= iVar18) ||
                     (puVar15[0x44] = iVar21, iVar12 = iVar18, iVar24 != iVar21)) &&
                    (iVar18 = iVar12, iVar12 = iVar18, uVar11 < bVar2));
          }
          if (1 < uVar26) {
            if (iVar10 <= iVar18) {
              iVar18 = iVar10;
            }
            iVar24 = iVar24 + *(int *)(iVar25 + 0x118) * -0x10000;
            if (iVar24 < 0) {
              iVar24 = -iVar24;
            }
            if (iVar24 < iVar18) {
              puVar15[0x44] = *(int *)(iVar25 + 0x118) * 0x10000;
            }
          }
        }
        iVar8 = iVar8 + 1;
        puVar15 = puVar15 + 5;
      } while (iVar27 != iVar8);
    }
    if ((iVar20 == 0) ||
       (iVar25 = puVar19[0x34], iVar10 = FT_DivFix(0x10000,iVar20), iVar25 <= iVar10)) {
      iVar20 = puVar19[0x34];
    }
    else {
      iVar20 = FT_DivFix(0x10000,iVar20);
      puVar19[0x34] = iVar20;
    }
    if ((int)puVar19[0x31] < iVar20) {
      *(undefined1 *)(puVar19 + 0x33) = 1;
      iVar20 = FT_DivFix();
      lVar4 = (longlong)(0x10000 - iVar20) * 0x999a +
              (ulonglong)((0x10000 - iVar20 >> 0x1f) + 0x8000);
      uVar11 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      if (0x7fff < (int)uVar11) {
        uVar11 = 0x7fff;
      }
      puVar19[0x37] = uVar11;
    }
    if (*(char *)((int)puVar19 + 0x8e) != '\0') {
      puVar19[0x37] = 0;
    }
    iVar10 = puVar19[0x32];
    iVar20 = 0;
    puVar15 = puVar19;
    if (iVar10 != 0) {
      do {
        while (*(char *)(puVar15 + 0x46) != '\0') {
          lVar4 = (longlong)(int)puVar19[0x31] * (longlong)(int)puVar15[0x44] +
                  (ulonglong)
                  ((int)((longlong)(int)puVar19[0x31] * (longlong)(int)puVar15[0x44] >> 0x3f) +
                  0x8000);
          iVar20 = iVar20 + 1;
          puVar15[0x45] =
               (((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) - puVar19[0x37]) +
               0x8000 & 0xffff0000;
          puVar15 = puVar15 + 5;
          if (iVar20 == iVar10) goto LAB_000318f6;
        }
        lVar4 = (longlong)(int)puVar19[0x31] * (longlong)(int)puVar15[0x44] +
                (ulonglong)
                ((int)((longlong)(int)puVar19[0x31] * (longlong)(int)puVar15[0x44] >> 0x3f) + 0x8000
                );
        iVar20 = iVar20 + 1;
        puVar15[0x45] =
             ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + puVar19[0x37] +
             0x8000 & 0xffff0000;
        puVar15 = puVar15 + 5;
      } while (iVar20 != iVar10);
    }
  }
LAB_000318f6:
  if (puVar19[1] != 0) {
    return 3;
  }
LAB_000318fa:
  cVar22 = *(char *)((int)puVar19 + 0x8d);
  *(undefined1 *)(puVar19 + 0x30) = 0;
  while( true ) {
    puVar19[0x1d] = 0;
    FT_GlyphLoader_Rewind(*(undefined4 *)(puVar19[0x20] + 0xc));
    FUN_0003014c(puVar19,local_5c + 3,puVar19 + 0x19,local_5c + 1,0,0,0,local_5c);
    if (puVar19[1] != 0) {
      return 3;
    }
    if ((cVar22 == '\0') || (-1 < (int)puVar19[0x1d])) break;
    *(undefined1 *)(puVar19 + 0x30) = 1;
    cVar22 = '\0';
  }
  iVar20 = puVar19[0x20];
  FUN_0002ce94(*(undefined4 *)(iVar20 + 0x14));
  FT_GlyphLoader_Add(*(undefined4 *)(iVar20 + 0xc));
  if (puVar19[1] == 0) {
    *(int *)(puVar19[0x20] + 0x2e8) = local_5c[0] + 0x8000 >> 0x10;
    return 0;
  }
  return 3;
}

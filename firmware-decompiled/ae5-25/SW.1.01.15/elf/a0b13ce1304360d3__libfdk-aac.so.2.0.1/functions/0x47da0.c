// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8b30、memset、FUN_00099df8、FUN_0009a184、FUN_00099f5c，操作全局量 LAB_00047e9e、LAB_00047e5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00047da0
// 地址：0x47da0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00047da0(short *param_1,uint *param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined *puVar11;
  short *psVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  uint *puVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  undefined1 *puVar21;
  uint *puVar22;
  int unaff_r10;
  short *psVar23;
  undefined *puVar24;
  int local_80;
  uint *local_7c;
  uint local_78;
  short *local_70;
  int local_6c;
  int local_68;
  undefined1 *local_64;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint *local_4c;
  short *local_48;
  uint local_44;
  int local_40;
  int local_3c;
  size_t local_38;
  short *local_2c;

  if (param_5 < param_4) {
    return 5;
  }
  FUN_000a8b30(param_3,param_5 << 2);
  local_38 = param_5 >> 1;
  if (param_6 == 0) {
    iVar14 = (int)*param_1;
    if (iVar14 != param_5) {
      if (iVar14 == 0) {
        return 5;
      }
      iVar20 = iVar14 >> 1;
      if ((int)local_38 <= iVar20) {
        if ((int)local_38 < iVar14 >> 3) {
          iVar14 = 8;
        }
        else if (local_38 == iVar14 >> 3) {
          iVar14 = 4;
        }
        else {
          iVar14 = 2;
        }
        if (0 < (int)local_38) {
          puVar1 = (undefined1 *)((int)param_1 + 3);
          puVar21 = puVar1 + local_38;
          psVar12 = param_1;
          do {
            psVar23 = psVar12 + 2;
            psVar12 = (short *)((int)psVar12 + iVar14);
            puVar1 = puVar1 + 1;
            *puVar1 = (char)*psVar23;
          } while (puVar21 != puVar1);
        }
        *(undefined1 *)((int)param_1 + local_38 + 4) = *(undefined1 *)((int)param_1 + iVar20 + 4);
        *(undefined1 *)((int)param_1 + local_38 + 5) = *(undefined1 *)((int)param_1 + iVar20 + 5);
        goto LAB_00047e9e;
      }
      iVar14 = param_5 >> 3;
      *(undefined1 *)((int)param_1 + local_38 + 4) = *(undefined1 *)((int)param_1 + iVar20 + 4);
      if (iVar20 < iVar14) {
        unaff_r10 = 8;
      }
      *(undefined1 *)((int)param_1 + local_38 + 5) = *(undefined1 *)((int)param_1 + iVar20 + 5);
      if (iVar14 <= iVar20) {
        if (iVar20 == iVar14) {
          unaff_r10 = 4;
        }
        else {
          unaff_r10 = 2;
        }
      }
      iVar14 = local_38 - 1;
      if (-1 < iVar14) {
        puVar1 = (undefined1 *)(iVar20 + 4 + (int)param_1);
        do {
          puVar1 = puVar1 + -1;
          uVar13 = *puVar1;
          iVar20 = (int)param_1 + iVar14;
          do {
            *(undefined1 *)(iVar20 + 4) = uVar13;
            iVar7 = iVar20 + -2;
            *(undefined1 *)(iVar20 + 3) = uVar13;
            iVar20 = iVar7;
          } while ((int)param_1 + (iVar14 - unaff_r10) != iVar7);
          iVar14 = iVar14 - unaff_r10;
        } while (-1 < iVar14);
      }
    }
    *param_1 = (short)param_5;
  }
  else {
    FUN_000a8b30(param_1 + 1,param_5 / 2 + 4);
LAB_00047e9e:
    *param_1 = (short)param_5;
  }
  if (param_4 < 1) {
    local_48 = param_1 + 2;
    memset(local_48,1,local_38);
    goto LAB_00047e5e;
  }
  local_48 = param_1 + 2;
  uVar15 = param_2[1];
  local_3c = param_4 >> 1;
  uVar8 = 0x10 - uVar15;
  if ((int)uVar8 < 1) {
    uVar19 = 0;
    uVar8 = *param_2;
  }
  else {
    if (uVar8 == 0x20) {
      uVar19 = 0;
    }
    else {
      uVar19 = *param_2 << (uVar8 & 0xff);
    }
    uVar8 = FUN_00099df8(param_2 + 2);
    uVar15 = param_2[1] + 0x20;
    *param_2 = uVar8;
  }
  uVar15 = uVar15 - 0x10;
  param_2[1] = uVar15;
  uVar8 = (uVar19 | uVar8 >> (uVar15 & 0xff)) & 0xffff;
  if (local_3c != 0) {
    uVar15 = 0;
    local_68 = 0;
    local_6c = 0;
    local_40 = 0;
    local_5c = 0x2121f9ef;
    local_70 = (short *)(((uint)*(byte *)((int)param_1 + 5) * 0x100 +
                         (uint)(ushort)((*(byte *)(param_1 + 2) & 0xf) << 4)) * 0x10);
    uVar19 = 0xffff;
    local_50 = 0x5445ed0;
    local_54 = 0x23237bc;
    local_64 = (undefined1 *)((int)param_1 + 3);
    local_4c = param_3;
    local_44 = (uint)local_70;
LAB_00047f56:
    local_44 = local_44 & 0xffff;
    iVar14 = 0;
    iVar20 = 0;
    local_80 = 0;
LAB_00047f66:
    uVar2 = iVar20 + (int)local_70;
    uVar9 = uVar2;
    if (uVar2 == 0) {
      uVar9 = 1;
    }
    uVar9 = uVar9 * 0x1000 - 1;
    if (uVar9 < 0xc53338f) {
      if (uVar9 < 0x3564351) {
        puVar16 = &DAT_000b9b74;
        uVar4 = local_54;
      }
      else {
        puVar16 = (uint *)&UNK_000b9f74;
        uVar4 = local_50;
      }
    }
    else {
      puVar16 = (uint *)&UNK_000ba30c;
      uVar4 = local_5c;
    }
    if (uVar4 < uVar9) {
      puVar16 = puVar16 + 0x80;
    }
    if (puVar16[0x3f] < uVar9) {
      puVar16 = puVar16 + 0x40;
    }
    if (puVar16[0x1f] < uVar9) {
      puVar16 = puVar16 + 0x20;
    }
    if (puVar16[0xf] < uVar9) {
      puVar16 = puVar16 + 0x10;
    }
    if (puVar16[7] < uVar9) {
      puVar16 = puVar16 + 8;
    }
    if (puVar16[3] < uVar9) {
      puVar16 = puVar16 + 4;
    }
    if (puVar16[1] < uVar9) {
      puVar16 = puVar16 + 2;
    }
    uVar4 = *puVar16;
    if (uVar4 < uVar9) {
      uVar4 = puVar16[1];
    }
    if (uVar2 != uVar4 >> 0xc) {
      uVar4 = uVar4 >> 6;
    }
    iVar17 = (uVar8 - uVar15) * 0x4000 + 0x3fff;
    iVar7 = (uVar19 - uVar15) + 1;
    iVar10 = (uVar4 & 0x3f) * 0x22;
    puVar24 = &UNK_000ba724 + iVar10;
    iVar5 = (uVar19 - uVar15) * (int)*(short *)(&UNK_000ba724 + iVar10) +
            (int)*(short *)(&UNK_000ba724 + iVar10);
    if (iVar17 < iVar5) {
      if (iVar17 < iVar7 * *(short *)(&UNK_000ba734 + iVar10)) {
        puVar11 = &UNK_000ba734 + iVar10;
      }
      else {
        puVar11 = puVar24;
      }
      if (iVar17 < iVar7 * *(short *)(puVar11 + 8)) {
        puVar11 = puVar11 + 8;
      }
      if (iVar17 < iVar7 * *(short *)(puVar11 + 4)) {
        puVar11 = puVar11 + 4;
      }
      if (iVar17 < iVar7 * *(short *)(puVar11 + 2)) {
        puVar11 = puVar11 + 2;
      }
      iVar17 = (int)puVar11 - (int)(&UNK_000ba722 + iVar10);
      uVar9 = iVar17 >> 1;
      if (&UNK_000ba722 + iVar10 == puVar11) {
        iVar17 = 0;
      }
      else {
        iVar5 = iVar7 * *(short *)(puVar24 + iVar17);
        uVar19 = (uVar15 + (iVar7 * *(short *)(puVar24 + iVar17 + -2) >> 0xe)) - 1;
      }
    }
    else {
      uVar9 = 0;
      iVar17 = 0;
    }
    uVar2 = uVar15 + (iVar5 >> 0xe);
    uVar19 = uVar19 & 0xffff;
    do {
      local_7c = param_2 + 2;
      uVar15 = uVar2 & 0xffff;
      if ((int)(uVar19 << 0x10) < 0) {
        if ((uVar2 & 0x8000) == 0) {
          if (((uVar2 & 0x4000) == 0) || ((int)(uVar19 << 0x11) < 0)) goto LAB_000480fa;
          uVar15 = uVar15 - 0x4000 & 0xffff;
          uVar19 = uVar19 - 0x4000 & 0xffff;
          uVar8 = uVar8 - 0x4000;
        }
      }
      uVar2 = uVar15 << 1;
      uVar15 = param_2[1] - 1;
      uVar19 = (uVar19 & 0x7fff) << 1 | 1;
      if (param_2[1] == 0) {
        uVar4 = FUN_00099df8(local_7c);
        uVar15 = uVar4 >> 0x1f;
        *param_2 = uVar4;
        param_2[1] = 0x1f;
      }
      else {
        param_2[1] = uVar15;
        uVar15 = *param_2 >> (uVar15 & 0xff) & 1;
      }
      uVar8 = uVar8 << 1 | uVar15;
    } while( true );
  }
LAB_00048390:
  puVar16 = param_2 + 2;
  uVar8 = uVar15 + 0xe;
  if (uVar8 < 0x20) {
    uVar19 = param_2[9];
    if (uVar19 != 0) {
      if (uVar15 != 0) goto LAB_00048492;
      goto LAB_000483a2;
    }
    param_2[1] = uVar8;
    FUN_0009a184(puVar16,uVar8,0);
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    if (param_2[9] == 0) {
      FUN_0009a184(puVar16,uVar15);
      uVar19 = param_2[9];
    }
    else {
LAB_00048492:
      FUN_00099f5c(puVar16,*param_2,uVar15);
      uVar19 = param_2[9];
    }
LAB_000483a2:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a184(puVar16,0xe,uVar19 & 0xff);
  }
  if (local_3c != 0) {
    param_3 = param_3 + 1;
    puVar22 = param_3 + local_3c * 2;
    do {
      uVar8 = param_3[-1];
      if (uVar8 == 0) {
        if (*param_3 != 0) goto LAB_000483c6;
      }
      else {
        iVar20 = 2;
        iVar14 = 2;
        if (*param_3 == 0) {
LAB_000483c6:
          iVar20 = 1;
          iVar14 = 1;
        }
        uVar15 = param_2[1];
        uVar19 = iVar14 - uVar15;
        if ((int)uVar19 < 1) {
          uVar19 = *param_2;
          uVar9 = 0;
        }
        else {
          if (uVar19 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = *param_2 << (uVar19 & 0xff);
          }
          uVar19 = FUN_00099df8(puVar16);
          uVar8 = param_3[-1];
          uVar15 = param_2[1] + 0x20;
          *param_2 = uVar19;
        }
        uVar2 = (&DAT_000c5e24)[iVar20];
        param_2[1] = uVar15 - iVar20;
        uVar2 = (uVar19 >> (uVar15 - iVar20 & 0xff) | uVar9) & uVar2;
        if ((uVar8 != 0) && ((int)uVar2 >> (iVar14 - 1U & 0xff) == 0)) {
          param_3[-1] = -uVar8;
        }
        if ((*param_3 != 0) && (-1 < (int)(uVar2 << 0x1f))) {
          *param_3 = -*param_3;
        }
      }
      param_3 = param_3 + 2;
    } while (puVar22 != param_3);
    local_48 = (short *)((int)local_48 + local_3c);
    local_38 = local_38 - local_3c;
  }
  memset(local_48,1,local_38);
LAB_00047e5e:
  uVar18 = 0;
  uVar8 = param_2[9];
joined_r0x0004819e:
  if (uVar8 == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar14 = FUN_0009a1c8(param_2 + 2);
  if (iVar14 < 0) {
    return 5;
  }
  return uVar18;
LAB_000480fa:
  uVar8 = uVar8 & 0xffff;
  if (0x1e < iVar17) {
    local_80 = local_80 + 1;
    if (local_80 == 0x18) {
      uVar8 = param_2[9];
      uVar18 = 5;
      goto joined_r0x0004819e;
    }
    if (iVar14 < 7) {
      iVar14 = iVar14 + 1;
      iVar20 = iVar14 * 0x20000;
    }
    goto LAB_00047f66;
  }
  if (iVar17 == 0) {
    if (iVar14 != 0) {
      local_3c = local_68;
      uVar15 = param_2[1];
      goto LAB_00048390;
    }
    uVar13 = 1;
    iVar14 = 1;
  }
  else {
    uVar2 = (int)uVar9 >> 2;
    uVar9 = uVar9 & 3;
    if (local_80 != 0) {
      iVar14 = 0;
      local_2c = &DAT_000ba71c;
      local_70 = (short *)&DAT_000ba714;
LAB_000481f2:
      if (uVar9 == 0) {
        iVar20 = 0x1644;
        psVar12 = local_70;
      }
      else if (uVar2 == 0) {
        iVar20 = 0x2949;
        psVar12 = (short *)&UNK_000ba70c;
      }
      else {
        iVar20 = 0x1ae4;
        psVar12 = local_2c;
      }
      iVar7 = (uVar19 - uVar15) + 1;
      iVar5 = (uVar8 - uVar15) * 0x4000 + 0x3fff;
      if (iVar5 < (int)((uVar19 - uVar15) * iVar20 + iVar20)) {
        psVar23 = psVar12 + 1;
        if (iVar5 < iVar7 * psVar12[2]) {
          psVar23 = psVar12 + 2;
        }
        uVar6 = (int)psVar23 - (int)(psVar12 + -1);
        local_78 = (uVar6 & 3) >> 1;
        uVar4 = (int)uVar6 >> 2;
      }
      else {
        iVar20 = iVar7 * *psVar12;
        if (iVar20 <= iVar5) {
          uVar4 = 0;
          local_78 = 0;
          goto LAB_00048262;
        }
        local_78 = 1;
        uVar4 = 0;
        uVar6 = 2;
        psVar23 = psVar12;
      }
      if (psVar12 + -1 == psVar23) {
        iVar20 = iVar7 * *(short *)((int)psVar12 + uVar6);
      }
      else {
        iVar20 = iVar7 * *(short *)((int)psVar12 + uVar6);
        uVar19 = (uVar15 + (iVar7 * *(short *)((int)psVar12 + (uVar6 - 2)) >> 0xe)) - 1;
      }
LAB_00048262:
      uVar6 = uVar15 + (iVar20 >> 0xe);
      uVar19 = uVar19 & 0xffff;
      do {
        uVar15 = uVar6 & 0xffff;
        if ((int)(uVar19 << 0x10) < 0) {
          if ((uVar6 & 0x8000) == 0) {
            if (((uVar6 & 0x4000) == 0) || ((int)(uVar19 << 0x11) < 0)) goto LAB_000482d2;
            uVar15 = uVar15 - 0x4000 & 0xffff;
            uVar19 = uVar19 - 0x4000 & 0xffff;
            uVar8 = uVar8 - 0x4000;
          }
        }
        uVar6 = uVar15 << 1;
        uVar15 = param_2[1] - 1;
        uVar19 = (uVar19 & 0x7fff) << 1 | 1;
        if (param_2[1] == 0) {
          uVar3 = FUN_00099df8(local_7c);
          uVar15 = uVar3 >> 0x1f;
          *param_2 = uVar3;
          param_2[1] = 0x1f;
        }
        else {
          param_2[1] = uVar15;
          uVar15 = *param_2 >> (uVar15 & 0xff) & 1;
        }
        uVar8 = uVar8 << 1 | uVar15;
      } while( true );
    }
LAB_000482f0:
    iVar14 = uVar2 + uVar9 + 1;
    local_4c[1] = uVar2;
    if (0xe < iVar14) {
      iVar14 = 0xf;
    }
    *local_4c = uVar9;
    uVar13 = (undefined1)iVar14;
  }
  local_64[1] = uVar13;
  local_68 = local_68 + 1;
  if (local_3c == local_68) goto LAB_0004838a;
  local_44 = iVar14 + ((uint)(byte)local_64[3] * 0x100 + (local_44 >> 8)) * 0x10;
  local_70 = (short *)local_44;
  if ((3 < local_68) && (iVar14 + local_6c + local_40 < 5)) {
    local_70 = (short *)(local_44 + 0x10000);
  }
  local_4c = local_4c + 2;
  local_40 = local_6c;
  local_6c = iVar14;
  local_64 = local_64 + 1;
  goto LAB_00047f56;
LAB_000482d2:
  iVar14 = iVar14 + 1;
  uVar8 = uVar8 & 0xffff;
  uVar2 = uVar4 | uVar2 << 1;
  uVar9 = local_78 | uVar9 << 1;
  if (local_80 == iVar14) goto LAB_000482f0;
  goto LAB_000481f2;
LAB_0004838a:
  uVar15 = param_2[1];
  goto LAB_00048390;
}

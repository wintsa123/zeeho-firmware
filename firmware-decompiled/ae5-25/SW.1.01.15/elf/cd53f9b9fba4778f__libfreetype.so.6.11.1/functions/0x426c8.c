// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Load_Glyph、FT_Matrix_Invert、FT_Vector_Transform、FT_Outline_Translate、FT_GlyphLoader_CheckPoints，操作全局量 LAB_00042734、LAB_000428fe，根据条件分支处理，包含循环遍历。
// 名称：FUN_000426c8
// 地址：0x426c8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_000426c8(int *param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  bool bVar26;
  int local_78;
  int local_74;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  iVar16 = *(int *)(*param_1 + 0x54);
  piVar18 = (int *)param_1[0x21];
  piVar13 = *(int **)(iVar16 + 0x9c);
  iVar21 = param_1[2];
  iVar6 = FT_Load_Glyph(*param_1,param_3,param_4 | 0x2000);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar24 = piVar13[2];
  *(char *)(param_1 + 0x22) = (char)iVar24;
  iVar6 = 0;
  if ((char)iVar24 == '\0') {
    if (*(int *)(iVar16 + 0x48) != 0x636f6d70) {
      if (*(int *)(iVar16 + 0x48) != 0x6f75746c) goto LAB_00042734;
      goto LAB_000428fe;
    }
  }
  else {
    iVar24 = piVar13[4];
    iVar11 = piVar13[5];
    iVar15 = piVar13[6];
    param_1[0x23] = piVar13[3];
    param_1[0x24] = iVar24;
    param_1[0x25] = iVar11;
    param_1[0x26] = iVar15;
    iVar24 = piVar13[8];
    param_1[0x27] = piVar13[7];
    param_1[0x28] = iVar24;
    local_3c = param_1[0x23];
    local_38 = param_1[0x24];
    local_34 = param_1[0x25];
    local_30 = param_1[0x26];
    FT_Matrix_Invert(&local_3c);
    FT_Vector_Transform(param_1 + 0x27,&local_3c);
    if (*(int *)(iVar16 + 0x48) != 0x636f6d70) {
      if (*(int *)(iVar16 + 0x48) != 0x6f75746c) {
LAB_00042734:
        iVar6 = 7;
        goto LAB_00042738;
      }
      if ((char)param_1[0x22] != '\0') {
        FT_Outline_Translate(iVar16 + 0x6c,param_1[0x27],param_1[0x28]);
      }
LAB_000428fe:
      iVar24 = (int)*(short *)(iVar16 + 0x6e);
      if ((iVar24 == -4) ||
         ((uint)((int)*(short *)(iVar21 + 0x16) + (int)*(short *)(iVar21 + 0x3a) + iVar24 + 4) <=
          *(uint *)(iVar21 + 4))) {
        iVar11 = (int)*(short *)(iVar16 + 0x6c);
        if ((iVar11 != 0) &&
           (*(uint *)(iVar21 + 8) <
            (uint)((int)*(short *)(iVar21 + 0x14) + (int)*(short *)(iVar21 + 0x38) + iVar11)))
        goto LAB_0004292a;
      }
      else {
        iVar11 = (int)*(short *)(iVar16 + 0x6c);
LAB_0004292a:
        iVar24 = FT_GlyphLoader_CheckPoints(iVar21,iVar24 + 4,iVar11);
        if (iVar24 != 0) {
          return iVar24;
        }
        iVar24 = (int)*(short *)(iVar16 + 0x6e);
      }
      memcpy(*(void **)(iVar21 + 0x3c),*(void **)(iVar16 + 0x70),iVar24 << 3);
      memcpy(*(void **)(iVar21 + 0x44),*(void **)(iVar16 + 0x78),(int)*(short *)(iVar16 + 0x6c) << 1
            );
      memcpy(*(void **)(iVar21 + 0x40),*(void **)(iVar16 + 0x74),(int)*(short *)(iVar16 + 0x6e));
      sVar3 = *(short *)(iVar16 + 0x6e);
      iVar11 = param_1[5];
      iVar24 = param_1[7];
      iVar17 = param_1[4];
      *(undefined2 *)(iVar21 + 0x38) = *(undefined2 *)(iVar16 + 0x6c);
      *(short *)(iVar21 + 0x3a) = sVar3;
      iVar15 = *(int *)(iVar16 + 0x28);
      param_1[0x29] = iVar11;
      param_1[0x2a] = iVar24;
      lVar4 = (longlong)iVar17 * (longlong)iVar15;
      lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
      iVar11 = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + iVar11;
      param_1[0x2b] = iVar11;
      param_1[0x2c] = iVar24;
      if (sVar3 != 0) {
        if (*(code **)(*(int *)(af_writing_system_classes + *(int *)(*piVar18 + 8) * 4) + 0x18) !=
            (code *)0x0) {
          (**(code **)(*(int *)(af_writing_system_classes + *(int *)(*piVar18 + 8) * 4) + 0x18))
                    (param_1 + 3,iVar21 + 0x38,piVar18);
          iVar11 = param_1[0x2b];
        }
        if (*(int *)(param_2 + 0x14) == 1) {
          iVar24 = param_1[0x29];
          uVar10 = param_1[0x1f] + iVar24 + 0x20U & 0xffffffc0;
          uVar9 = param_1[0x20] + iVar11 + 0x20U & 0xffffffc0;
          param_1[0x29] = uVar10;
          param_1[0x2b] = uVar9;
          *(uint *)(iVar16 + 0x90) = uVar10 - iVar24;
          *(uint *)(iVar16 + 0x94) = uVar9 - iVar11;
        }
        else if ((param_1[0x11] < 2) || (param_1[0x1c] << 0x1d < 0)) {
          iVar24 = param_1[0x29];
          uVar10 = iVar11 + 0x20U & 0xffffffc0;
          param_1[0x2b] = uVar10;
          uVar9 = iVar24 + 0x20U & 0xffffffc0;
          param_1[0x29] = uVar9;
          *(uint *)(iVar16 + 0x90) = uVar9 - iVar24;
          *(uint *)(iVar16 + 0x94) = uVar10 - iVar11;
        }
        else {
          iVar15 = param_1[0x13];
          iVar17 = param_1[0x11] * 0x30 + iVar15;
          iVar24 = *(int *)(iVar15 + 4);
          uVar10 = *(uint *)(iVar15 + 8);
          iVar15 = uVar10 - iVar24;
          if (iVar24 < 0x18) {
            iVar15 = iVar15 + -8;
          }
          uVar19 = *(uint *)(iVar17 + -0x28);
          iVar11 = iVar11 - *(int *)(iVar17 + -0x2c);
          uVar9 = iVar15 + 0x20U & 0xffffffc0;
          iVar17 = uVar19 + iVar11;
          if (iVar11 < 0x18) {
            iVar17 = iVar17 + 8;
          }
          bVar26 = uVar9 == uVar10;
          iVar22 = uVar9 - uVar10;
          if ((int)uVar9 >= (int)uVar10) {
            bVar26 = iVar24 == 0;
            iVar22 = iVar24;
          }
          param_1[0x29] = uVar9;
          uVar12 = iVar17 + 0x20U & 0xffffffc0;
          if (!bVar26 && iVar22 < 0 == ((int)uVar9 < (int)uVar10 && SBORROW4(uVar9,uVar10))) {
            uVar9 = uVar9 - 0x40;
            param_1[0x29] = uVar9;
          }
          bVar26 = uVar19 == uVar12;
          iVar24 = uVar19 - uVar12;
          if ((int)uVar19 >= (int)uVar12) {
            bVar26 = iVar11 == 0;
            iVar24 = iVar11;
          }
          bVar25 = (int)uVar19 < (int)uVar12 && SBORROW4(uVar19,uVar12);
          param_1[0x2b] = uVar12;
          if (!bVar26 && iVar24 < 0 == bVar25) {
            uVar12 = uVar12 + 0x40;
          }
          if (!bVar26 && iVar24 < 0 == bVar25) {
            param_1[0x2b] = uVar12;
          }
          *(uint *)(iVar16 + 0x90) = uVar9 - iVar15;
          *(uint *)(iVar16 + 0x94) = uVar12 - iVar17;
        }
        FT_GlyphLoader_Add(iVar21);
      }
      goto LAB_00042738;
    }
  }
  iVar11 = *(int *)(iVar16 + 0x80);
  sVar3 = *(short *)(iVar21 + 0x16);
  iVar24 = FT_GlyphLoader_CheckSubGlyphs(iVar21,iVar11);
  if (iVar24 != 0) {
    return iVar24;
  }
  memcpy(*(void **)(iVar21 + 0x58),*(void **)(iVar16 + 0x84),iVar11 << 5);
  *(int *)(iVar21 + 0x54) = iVar11;
  if (iVar11 != 0) {
    local_78 = *(int *)(iVar21 + 0x30) << 5;
    local_74 = 0;
    do {
      uVar10 = (uint)*(short *)(iVar21 + 0x16);
      iVar23 = param_1[0x29];
      iVar22 = param_1[0x2a];
      iVar17 = param_1[0x2b];
      iVar15 = param_1[0x2c];
      iVar24 = FUN_000426c8(param_1,param_2,*(undefined4 *)(*(int *)(iVar21 + 0x34) + local_78),
                            param_4,param_5 + 1);
      if (iVar24 != 0) {
        return iVar24;
      }
      iVar24 = *(int *)(iVar21 + 0x34) + local_78;
      uVar2 = *(ushort *)(iVar24 + 4);
      uVar9 = (uint)uVar2;
      if (-1 < (int)(uVar9 << 0x16)) {
        param_1[0x2b] = iVar17;
        param_1[0x2c] = iVar15;
        param_1[0x29] = iVar23;
        param_1[0x2a] = iVar22;
      }
      uVar19 = (int)*(short *)(iVar21 + 0x16) - uVar10;
      if ((uVar2 & 200) != 0) {
        uVar12 = *(int *)(iVar21 + 0x18) + uVar10 * 8;
        uVar20 = uVar12 + uVar19 * 8;
        if (uVar12 < uVar20) {
          do {
            uVar9 = uVar12 + 8;
            FT_Vector_Transform(uVar12,iVar24 + 0x10);
            uVar12 = uVar9;
          } while (uVar9 < uVar20);
          uVar9 = (uint)*(ushort *)(iVar24 + 4);
        }
      }
      if ((int)(uVar9 << 0x1e) < 0) {
        lVar4 = (longlong)param_1[4] * (longlong)*(int *)(iVar24 + 8);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        lVar5 = (longlong)param_1[6] * (longlong)*(int *)(iVar24 + 0xc);
        lVar5 = lVar5 + (ulonglong)((int)(lVar5 >> 0x3f) + 0x8000);
        uVar9 = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + param_1[5] +
                0x20 & 0xffffffc0;
        uVar12 = ((uint)lVar5 >> 0x10 | (int)((ulonglong)lVar5 >> 0x20) * 0x10000) + param_1[7] +
                 0x20 & 0xffffffc0;
      }
      else {
        uVar9 = *(int *)(iVar24 + 8) + (int)sVar3;
        if (uVar19 <= *(uint *)(iVar24 + 0xc) || uVar10 <= uVar9) {
          return 0x15;
        }
        iVar15 = *(int *)(iVar21 + 0x18);
        iVar24 = (int)sVar3 + uVar10 + *(uint *)(iVar24 + 0xc);
        uVar12 = *(int *)(iVar15 + uVar9 * 8 + 4) - *(int *)(iVar15 + iVar24 * 8 + 4);
        uVar9 = *(int *)(iVar15 + uVar9 * 8) - *(int *)(iVar15 + iVar24 * 8);
      }
      local_74 = local_74 + 1;
      local_78 = local_78 + 0x20;
      local_34 = *(int *)(iVar21 + 0x1c);
      local_30 = *(int *)(iVar21 + 0x20);
      local_2c = *(undefined4 *)(iVar21 + 0x24);
      local_38 = *(int *)(iVar21 + 0x18) + uVar10 * 8;
      local_3c = CONCAT22((short)uVar19,(short)*(undefined4 *)(iVar21 + 0x14));
      FT_Outline_Translate(&local_3c,uVar9,uVar12);
    } while (iVar11 != local_74);
  }
LAB_00042738:
  if (param_5 == 0) {
    lVar4 = (longlong)piVar18[2] * (longlong)(*(int *)(iVar16 + 0x2c) - *(int *)(iVar16 + 0x20));
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    local_44 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    lVar4 = (longlong)piVar18[3] * (longlong)(*(int *)(iVar16 + 0x30) - *(int *)(iVar16 + 0x24));
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    local_40 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
    iVar6 = iVar21 + 0x14;
    if ((char)param_1[0x22] != '\0') {
      FT_Outline_Transform(iVar6,param_1 + 0x23);
      FT_Vector_Transform(&local_44,param_1 + 0x23);
    }
    if (param_1[0x29] != 0) {
      FT_Outline_Translate(iVar6,-param_1[0x29],0);
    }
    FT_Outline_Get_CBox(iVar6,&local_3c);
    iVar6 = *(int *)(param_2 + 0x14);
    local_30 = local_30 + 0x3f & 0xffffffc0;
    local_3c = local_3c & 0xffffffc0;
    local_34 = local_34 + 0x3f & 0xffffffc0;
    local_38 = local_38 & 0xffffffc0;
    *(uint *)(iVar16 + 0x30) = local_40 + local_30 & 0xffffffc0;
    *(uint *)(iVar16 + 0x18) = local_34 - local_3c;
    *(uint *)(iVar16 + 0x1c) = local_30 - local_38;
    *(uint *)(iVar16 + 0x20) = local_3c;
    *(uint *)(iVar16 + 0x24) = local_30;
    *(uint *)(iVar16 + 0x2c) = local_44 + local_3c & 0xffffffc0;
    if ((iVar6 == 1) ||
       ((-1 < *(int *)(*(int *)(iVar16 + 4) + 8) << 0x1d &&
        (((*(uint *)(param_1[1] + 4) <= param_3 ||
          (-1 < *(char *)(*(int *)(param_1[1] + 8) + param_3))) || ((char)piVar18[8] == '\0')))))) {
      uVar10 = 0;
      if (*(int *)(iVar16 + 0x28) != 0) {
        uVar10 = param_1[0x2b] - param_1[0x29];
      }
    }
    else {
      lVar4 = (longlong)piVar18[2] * (longlong)*(int *)(iVar16 + 0x28);
      lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
      uVar10 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
      *(undefined4 *)(iVar16 + 0x90) = 0;
      *(undefined4 *)(iVar16 + 0x94) = 0;
    }
    lVar4 = (longlong)piVar18[3] * (longlong)*(int *)(iVar16 + 0x34);
    lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
    *(uint *)(iVar16 + 0x28) = uVar10 + 0x20 & 0xffffffc0;
    iVar6 = *piVar13;
    *(uint *)(iVar16 + 0x34) =
         ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + 0x20 & 0xffffffc0;
    FT_GlyphLoader_Rewind(iVar6);
    iVar6 = FT_GlyphLoader_CopyPoints(*piVar13,iVar21);
    if (iVar6 == 0) {
      iVar21 = *piVar13;
      uVar1 = *(undefined2 *)(iVar21 + 0x16);
      uVar7 = *(undefined4 *)(iVar21 + 0x18);
      *(undefined2 *)(iVar16 + 0x6c) = *(undefined2 *)(iVar21 + 0x14);
      uVar8 = *(undefined4 *)(iVar21 + 0x1c);
      uVar14 = *(undefined4 *)(iVar21 + 0x20);
      *(undefined2 *)(iVar16 + 0x6e) = uVar1;
      *(undefined4 *)(iVar16 + 0x48) = 0x6f75746c;
      *(undefined4 *)(iVar16 + 0x70) = uVar7;
      *(undefined4 *)(iVar16 + 0x74) = uVar8;
      *(undefined4 *)(iVar16 + 0x78) = uVar14;
    }
  }
  return iVar6;
}

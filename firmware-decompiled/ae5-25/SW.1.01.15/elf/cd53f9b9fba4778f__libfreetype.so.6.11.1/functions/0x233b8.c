// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e04、FT_Stream_OpenMemory、FUN_0002272c、FUN_00020e98、FUN_00022fc4，操作全局量 LAB_000234ca、LAB_0002349a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000233b8
// 地址：0x233b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000233b8(int *param_1,uint param_2,uint param_3,int param_4)

{
  code *pcVar1;
  short sVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  longlong lVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  void *__dest;
  int iVar13;
  void *__src;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  undefined4 uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iVar32;
  uint *puVar33;
  uint uVar34;
  int iVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  int local_e0;
  int local_d8;
  int *local_80;
  int local_7c;
  undefined4 local_78;
  int local_74;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  uint local_58;
  int iStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar14 = param_1[3];
  iVar25 = *param_1;
  local_80 = (int *)0x0;
  if ((1 < param_3) && (*(ushort *)(iVar25 + 0x122) < param_3)) {
    return 0x15;
  }
  if (*(uint *)(iVar25 + 0x10) <= param_2) {
    return 0x10;
  }
  param_1[5] = param_2;
  bVar36 = -1 < param_1[4] << 0x1f;
  if (bVar36) {
    iVar15 = *(int *)(param_1[1] + 0x30);
    iVar32 = *(int *)(param_1[1] + 0x34);
  }
  else {
    iVar32 = 0x10000;
    local_d8 = 0x10000;
    iVar15 = iVar14;
  }
  if (bVar36) {
    local_d8 = iVar15;
  }
  puVar18 = *(undefined4 **)(*(int *)(iVar25 + 0x80) + 0x30);
  if (puVar18 == (undefined4 *)0x0) {
    iVar15 = FUN_00020e04(iVar25,param_2,param_1 + 7);
    bVar36 = false;
  }
  else {
    iVar15 = (**(code **)*puVar18)(puVar18[1],param_2,&local_78);
    if (iVar15 != 0) {
      return iVar15;
    }
    uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    bVar36 = true;
    local_50 = 0;
    param_1[7] = local_74;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_3c = uStack_4c;
    uStack_34 = uStack_4c;
    uStack_2c = uStack_4c;
    FT_Stream_OpenMemory(&local_50,local_78);
    param_1[6] = (int)&local_50;
    iVar15 = 0;
  }
  iVar19 = param_1[7];
  if (0 < iVar19) {
    if ((param_1[0x15] == 0) && (*(int *)(*(int *)(iVar25 + 0x80) + 0x30) == 0)) {
      iVar15 = 8;
      goto LAB_000234ca;
    }
    iVar15 = (**(code **)(iVar25 + 0x200))(param_1,param_2,param_1[0x15] + iVar15);
    if (iVar15 != 0) goto LAB_000234ca;
    iVar15 = (**(code **)(iVar25 + 0x208))(param_1);
    if (((iVar15 == 0) && (iVar15 = FUN_0002272c(param_1,param_2), iVar15 == 0)) && (param_4 == 0))
    {
      iVar19 = param_1[7];
      bVar37 = true;
      goto LAB_0002349a;
    }
LAB_000234c2:
    (**(code **)(iVar25 + 0x204))(param_1);
    goto LAB_000234ca;
  }
  bVar37 = false;
LAB_0002349a:
  if ((iVar19 == 0) || ((short)param_1[8] == 0)) {
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    iVar14 = FUN_0002272c(param_1,param_2);
    iVar15 = iVar14;
    if ((iVar14 == 0) && (param_4 == 0)) {
      param_1[0x12] = 0;
      param_1[0x11] = param_1[9] - param_1[0xd];
      param_1[0x14] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = param_1[0xc] + param_1[0x2c];
      param_1[0x30] = 0;
      param_1[0x13] = param_1[0xe] + (param_1[9] - param_1[0xd]);
      param_1[0x31] = (param_1[0xc] + param_1[0x2c]) - param_1[0x2d];
      FUN_00020e98(param_1,param_2);
      iVar15 = *param_1;
      if (*(char *)(iVar15 + 0x2a0) != '\0') {
        uVar27 = *(undefined4 *)(iVar15 + 100);
        iVar15 = FUN_00022fc4(iVar15,param_2,&local_80,4);
        if (iVar15 != 0) goto joined_r0x00023c1a;
        iVar19 = local_80[1];
        param_1[0x11] = *local_80 + param_1[0x11];
        iVar15 = local_80[2];
        param_1[0x12] = iVar19 + param_1[0x12];
        iVar19 = local_80[3];
        param_1[0x13] = param_1[0x13] + iVar15;
        param_1[0x2e] = param_1[0x2e] + local_80[4];
        iVar29 = local_80[6];
        param_1[0x14] = param_1[0x14] + iVar19;
        iVar15 = local_80[5];
        param_1[0x30] = param_1[0x30] + iVar29;
        param_1[0x2f] = iVar15 + param_1[0x2f];
        param_1[0x31] = param_1[0x31] + local_80[7];
        ft_mem_free(uVar27);
        local_80 = (int *)0x0;
      }
      iVar15 = iVar14;
      if (-1 < param_1[4] << 0x1f) {
        lVar8 = (longlong)local_d8 * (longlong)param_1[0x11] +
                (ulonglong)((int)((longlong)local_d8 * (longlong)param_1[0x11] >> 0x3f) + 0x8000);
        param_1[0x11] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)local_d8 * (longlong)param_1[0x13] +
                (ulonglong)((int)((longlong)local_d8 * (longlong)param_1[0x13] >> 0x3f) + 0x8000);
        param_1[0x13] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)iVar32 * (longlong)param_1[0x2f] +
                (ulonglong)((int)((longlong)iVar32 * (longlong)param_1[0x2f] >> 0x3f) + 0x8000);
        param_1[0x2f] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        lVar8 = (longlong)iVar32 * (longlong)param_1[0x31] +
                (ulonglong)((int)((longlong)iVar32 * (longlong)param_1[0x31] >> 0x3f) + 0x8000);
        param_1[0x31] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
      }
    }
    goto joined_r0x00023c1a;
  }
  param_1[0x12] = 0;
  param_1[0x11] = param_1[9] - param_1[0xd];
  param_1[0x13] = (param_1[9] - param_1[0xd]) + param_1[0xe];
  param_1[0x2f] = param_1[0xc] + param_1[0x2c];
  param_1[0x14] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = (param_1[0xc] + param_1[0x2c]) - param_1[0x2d];
  param_1[0x30] = 0;
  FUN_00020e98(param_1,param_2);
  if ((short)param_1[8] < 1) {
    if ((short)param_1[8] == -1) {
      sVar5 = *(short *)(iVar14 + 0x16);
      uVar28 = (uint)sVar5;
      sVar6 = *(short *)(iVar14 + 0x14);
      iVar15 = (**(code **)(iVar25 + 0x210))(param_1);
      if (iVar15 == 0) {
        iVar19 = param_1[0x2a];
        (**(code **)(iVar25 + 0x204))(param_1);
        if (*(char *)(iVar25 + 0x2a0) != '\0') {
          uVar27 = *(undefined4 *)(iVar25 + 100);
          iVar29 = FUN_00022fc4(iVar25,param_2,&local_80,*(int *)(iVar14 + 0x54) + 4);
          if (iVar29 != 0) goto LAB_00023724;
          iVar26 = *(int *)(iVar14 + 0x54);
          iVar30 = *(int *)(iVar14 + 0x58) + *(int *)(iVar14 + 0x30) * 0x20;
          iVar29 = 0;
          if (0 < iVar26) {
            iVar29 = 0;
            do {
              if ((int)((uint)*(ushort *)(iVar30 + 4) << 0x1e) < 0) {
                iVar35 = local_80[iVar29 * 2 + 1];
                *(int *)(iVar30 + 8) = (int)(short)local_80[iVar29 * 2] + *(int *)(iVar30 + 8);
                *(int *)(iVar30 + 0xc) = *(int *)(iVar30 + 0xc) + (int)(short)iVar35;
              }
              iVar29 = iVar29 + 1;
              iVar30 = iVar30 + 0x20;
            } while (iVar26 != iVar29);
          }
          iVar30 = local_80[iVar29 * 2 + 1];
          param_1[0x11] = param_1[0x11] + local_80[iVar29 * 2];
          iVar26 = local_80[iVar29 * 2 + 2];
          param_1[0x12] = param_1[0x12] + iVar30;
          param_1[0x14] = param_1[0x14] + local_80[iVar29 * 2 + 3];
          iVar30 = local_80[iVar29 * 2 + 5];
          param_1[0x13] = param_1[0x13] + iVar26;
          iVar26 = local_80[iVar29 * 2 + 4];
          param_1[0x2f] = iVar30 + param_1[0x2f];
          iVar30 = local_80[iVar29 * 2 + 7];
          param_1[0x2e] = param_1[0x2e] + iVar26;
          iVar29 = local_80[iVar29 * 2 + 6];
          param_1[0x31] = iVar30 + param_1[0x31];
          param_1[0x30] = param_1[0x30] + iVar29;
          ft_mem_free(uVar27,local_80);
          local_80 = (int *)0x0;
        }
        if (-1 < param_1[4] << 0x1f) {
          lVar8 = (longlong)local_d8 * (longlong)param_1[0x11] +
                  (ulonglong)((int)((longlong)local_d8 * (longlong)param_1[0x11] >> 0x3f) + 0x8000);
          param_1[0x11] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
          lVar8 = (longlong)local_d8 * (longlong)param_1[0x13] +
                  (ulonglong)((int)((longlong)local_d8 * (longlong)param_1[0x13] >> 0x3f) + 0x8000);
          param_1[0x13] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
          lVar8 = (longlong)iVar32 * (longlong)param_1[0x2f] +
                  (ulonglong)((int)((longlong)iVar32 * (longlong)param_1[0x2f] >> 0x3f) + 0x8000);
          param_1[0x2f] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
          lVar8 = (longlong)iVar32 * (longlong)param_1[0x31] +
                  (ulonglong)((int)((longlong)iVar32 * (longlong)param_1[0x31] >> 0x3f) + 0x8000);
          param_1[0x31] = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
        }
        if ((param_1[4] & 0x400U) != 0) {
          FT_GlyphLoader_Add(iVar14);
          *(undefined4 *)(param_1[2] + 0x48) = 0x636f6d70;
          goto LAB_000234ca;
        }
        iVar26 = *(int *)(iVar14 + 0x54);
        iVar30 = *(int *)(iVar14 + 0x30);
        iVar32 = param_1[6];
        iVar29 = param_1[7];
        FT_GlyphLoader_Add(iVar14);
        if (iVar26 == 0) {
          param_1[6] = iVar32;
          param_1[7] = iVar29;
          param_1[0x2a] = iVar19;
          if ((param_1[4] & 2U) == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x23efa);
            (*pcVar1)();
          }
          goto LAB_000234ca;
        }
        iVar30 = iVar30 << 5;
        puVar33 = (uint *)(param_1 + 0x2e);
        puVar9 = (uint *)(param_1 + 0x11);
        puVar10 = (uint *)(param_1 + 0x13);
        puVar11 = (uint *)(param_1 + 0x30);
        local_e0 = 0;
        do {
          local_70 = *puVar9;
          iStack_6c = param_1[0x12];
          uVar31 = (uint)*(short *)(iVar14 + 0x16);
          local_68 = *puVar10;
          iStack_64 = param_1[0x14];
          local_60 = *puVar33;
          iStack_5c = param_1[0x2f];
          local_58 = *puVar11;
          iStack_54 = param_1[0x31];
          iVar35 = FUN_000233b8(param_1,*(undefined4 *)(*(int *)(iVar14 + 0x34) + iVar30),
                                param_3 + 1,0);
          if (iVar35 != 0) {
            iVar15 = iVar35;
            goto LAB_000234ca;
          }
          iVar35 = *(int *)(iVar14 + 0x34) + iVar30;
          uVar3 = *(ushort *)(iVar35 + 4);
          uVar34 = (uint)uVar3;
          if (-1 < (int)(uVar34 << 0x16)) {
            *puVar9 = local_70;
            param_1[0x12] = iStack_6c;
            *puVar10 = local_68;
            param_1[0x14] = iStack_64;
            *puVar33 = local_60;
            param_1[0x2f] = iStack_5c;
            *puVar11 = local_58;
            param_1[0x31] = iStack_54;
          }
          sVar7 = *(short *)(iVar14 + 0x16);
          if (uVar31 != (int)sVar7) {
            iVar16 = param_1[3];
            iVar12 = *(int *)(iVar16 + 0x18);
            uVar17 = (uint)*(short *)(iVar16 + 0x16);
            if (((uVar3 & 200) != 0) && (uVar31 < uVar17)) {
              iVar13 = iVar12 + uVar31 * 8;
              do {
                iVar23 = iVar13 + 8;
                FT_Vector_Transform(iVar13,iVar35 + 0x10);
                iVar13 = iVar23;
              } while (iVar12 + uVar17 * 8 != iVar23);
              uVar34 = (uint)*(ushort *)(iVar35 + 4);
            }
            if ((int)(uVar34 << 0x1e) < 0) {
              uVar21 = *(uint *)(iVar35 + 8);
              uVar24 = *(uint *)(iVar35 + 0xc);
              if (uVar21 == 0 && uVar24 == 0) goto LAB_00023a4e;
              if (((uVar3 & 200) != 0) && ((int)(uVar34 << 0x14) < 0)) {
                iVar16 = FT_Hypot(*(undefined4 *)(iVar35 + 0x10),*(undefined4 *)(iVar35 + 0x14));
                iVar13 = FT_Hypot(*(undefined4 *)(iVar35 + 0x1c),*(undefined4 *)(iVar35 + 0x18));
                lVar8 = (longlong)iVar16 * (longlong)(int)uVar21 +
                        (ulonglong)
                        ((int)((longlong)iVar16 * (longlong)(int)uVar21 >> 0x3f) + 0x8000);
                uVar21 = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
                lVar8 = (longlong)iVar13 * (longlong)(int)uVar24 +
                        (ulonglong)
                        ((int)((longlong)iVar13 * (longlong)(int)uVar24 >> 0x3f) + 0x8000);
                uVar24 = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
                if (param_1[4] << 0x1f < 0) goto LAB_00023a46;
                uVar34 = (uint)*(ushort *)(iVar35 + 4);
LAB_00023c92:
                lVar8 = (longlong)*(int *)(param_1[1] + 0x30) * (longlong)(int)uVar21;
                lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
                uVar21 = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
                lVar8 = (longlong)*(int *)(param_1[1] + 0x34) * (longlong)(int)uVar24;
                lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
                uVar24 = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
                if ((int)(uVar34 << 0x1d) < 0) {
                  uVar21 = uVar21 + 0x20 & 0xffffffc0;
                  uVar24 = uVar24 + 0x20 & 0xffffffc0;
                }
                goto LAB_00023a46;
              }
              if (-1 < param_1[4] << 0x1f) goto LAB_00023c92;
            }
            else {
              uVar21 = *(int *)(iVar35 + 0xc) + uVar31;
              uVar34 = *(int *)(iVar35 + 8) + uVar28;
              bVar38 = uVar21 <= uVar17;
              bVar37 = uVar17 == uVar21;
              if (bVar38 && !bVar37) {
                bVar38 = uVar34 <= uVar31;
                bVar37 = uVar31 == uVar34;
              }
              if (!bVar38 || bVar37) goto LAB_00023a4e;
              iVar16 = *(int *)(iVar16 + 0x18);
              uVar24 = *(int *)(iVar16 + uVar34 * 8 + 4) - *(int *)(iVar16 + uVar21 * 8 + 4);
              uVar21 = *(int *)(iVar16 + uVar34 * 8) - *(int *)(iVar16 + uVar21 * 8);
LAB_00023a46:
              if (uVar21 == 0 && uVar24 == 0) goto LAB_00023a4e;
            }
            iVar12 = iVar12 + uVar31 * 8;
            if (uVar21 == 0) {
              if ((uVar24 != 0) && (uVar17 != uVar31)) {
LAB_00023d6c:
                uVar34 = 0;
                do {
                  *(uint *)(iVar12 + 4 + uVar34 * 8) = *(int *)(iVar12 + 4 + uVar34 * 8) + uVar24;
                  uVar34 = uVar34 + 1;
                } while (uVar34 < uVar17 - uVar31);
              }
            }
            else if (uVar17 != uVar31) {
              uVar34 = 0;
              do {
                *(uint *)(iVar12 + uVar34 * 8) = *(int *)(iVar12 + uVar34 * 8) + uVar21;
                uVar34 = uVar34 + 1;
              } while (uVar17 - uVar31 != uVar34);
              if (uVar24 != 0) goto LAB_00023d6c;
            }
          }
LAB_00023a4e:
          iVar30 = iVar30 + 0x20;
          local_e0 = local_e0 + 1;
        } while (iVar26 != local_e0);
        param_1[6] = iVar32;
        param_1[7] = iVar29;
        param_1[0x2a] = iVar19;
        if ((((param_1[4] & 2U) != 0) || (-1 < (int)((uint)*(ushort *)(iVar35 + 4) << 0x17))) ||
           ((uint)(int)sVar7 <= uVar28)) goto LAB_000234ca;
        iVar15 = param_1[3];
        iVar14 = (int)*(short *)(iVar15 + 0x16);
        if ((iVar14 == -4) ||
           ((uint)(*(short *)(iVar15 + 0x3a) + iVar14 + iVar14 + 4) <= *(uint *)(iVar15 + 4))) {
LAB_00023ab4:
          local_7c = 0;
          iVar32 = *(int *)(iVar15 + 0x1c);
          uVar31 = param_1[0x12];
          puVar22 = (uint *)(*(int *)(iVar15 + 0x18) + iVar14 * 8);
          *puVar22 = *puVar9;
          puVar22[1] = uVar31;
          uVar31 = param_1[0x14];
          puVar22[2] = *puVar10;
          puVar22[3] = uVar31;
          uVar31 = param_1[0x2f];
          puVar22[4] = *puVar33;
          puVar22[5] = uVar31;
          uVar31 = param_1[0x31];
          puVar22[6] = *puVar11;
          puVar22[7] = uVar31;
          *(undefined1 *)(iVar32 + iVar14) = 0;
          *(undefined1 *)(*(int *)(iVar15 + 0x1c) + (int)*(short *)(iVar15 + 0x16) + 1) = 0;
          *(undefined1 *)(*(int *)(iVar15 + 0x1c) + (int)*(short *)(iVar15 + 0x16) + 2) = 0;
          *(undefined1 *)(*(int *)(iVar15 + 0x1c) + (int)*(short *)(iVar15 + 0x16) + 3) = 0;
          iVar14 = param_1[6];
          local_7c = FT_Stream_Seek(iVar14,param_1[0x2a]);
          if ((local_7c == 0) && (uVar31 = FT_Stream_ReadUShort(iVar14,&local_7c), local_7c == 0)) {
            if (*(ushort *)(*param_1 + 0x11e) < uVar31) {
              if ((int)uVar31 <= param_1[7]) {
                iVar15 = param_1[0x28];
                local_70 = *(uint *)(iVar15 + 0x184);
                local_7c = FUN_00021428(*(undefined4 *)(iVar15 + 8),&local_70,1,iVar15 + 0x188,
                                        uVar31);
                iVar15 = param_1[0x28];
                *(uint *)(iVar15 + 0x184) = local_70 & 0xffff;
                if (local_7c == 0) goto LAB_00023b78;
              }
            }
            else if (uVar31 != 0) {
              iVar15 = param_1[0x28];
LAB_00023b78:
              local_7c = FT_Stream_Read(iVar14,*(undefined4 *)(iVar15 + 0x188),uVar31);
              if (local_7c == 0) {
                iVar14 = param_1[2];
                iVar32 = param_1[3];
                sVar7 = *(short *)(iVar32 + 0x16);
                *(undefined4 *)(iVar14 + 0x88) = *(undefined4 *)(param_1[0x28] + 0x188);
                *(uint *)(iVar14 + 0x8c) = uVar31;
                sVar2 = *(short *)(iVar32 + 0x14);
                *(short *)(param_1 + 0x21) = sVar7 - sVar5;
                iVar14 = *(int *)(iVar32 + 0x28);
                *(short *)((int)param_1 + 0x86) = sVar2 - sVar6;
                iVar15 = *(int *)(iVar32 + 0x18);
                param_1[0x22] = iVar14 + uVar28 * 8;
                iVar14 = *(int *)(iVar32 + 0x2c);
                param_1[0x23] = iVar15 + uVar28 * 8;
                iVar15 = *(int *)(iVar32 + 0x1c);
                iVar32 = *(int *)(iVar32 + 0x20);
                param_1[0x24] = iVar14 + uVar28 * 8;
                *(short *)(param_1 + 0x27) = sVar5;
                param_1[0x25] = iVar15 + uVar28;
                param_1[0x26] = iVar32 + sVar6 * 2;
                for (uVar28 = 0; uVar28 < *(ushort *)(param_1 + 0x21); uVar28 = uVar28 + 1) {
                  *(byte *)(param_1[0x25] + uVar28) = *(byte *)(param_1[0x25] + uVar28) & 0xe7;
                }
                *(ushort *)(param_1 + 0x21) = *(ushort *)(param_1 + 0x21) + 4;
                FUN_0002283c(param_1,1);
              }
            }
          }
        }
        else {
          local_7c = FT_GlyphLoader_CheckPoints(iVar15,iVar14 + 4,0);
          if (local_7c == 0) {
            iVar14 = (int)*(short *)(iVar15 + 0x16);
            goto LAB_00023ab4;
          }
        }
        iVar15 = 0;
        goto LAB_000234ca;
      }
    }
    else {
      iVar15 = 0x14;
    }
joined_r0x00023c1a:
    if (!bVar37) goto LAB_000234ca;
    goto LAB_000234c2;
  }
  iVar15 = (**(code **)(iVar25 + 0x20c))(param_1);
  if (iVar15 != 0) goto joined_r0x00023c1a;
  (**(code **)(iVar25 + 0x204))(param_1);
  iVar26 = param_1[3];
  iVar19 = (int)*(short *)(iVar26 + 0x3a);
  iVar30 = iVar19 + 4;
  iVar32 = param_1[0x12];
  piVar20 = (int *)(*(int *)(iVar26 + 0x3c) + iVar19 * 8);
  *piVar20 = param_1[0x11];
  piVar20[1] = iVar32;
  iVar32 = param_1[0x14];
  piVar20[2] = param_1[0x13];
  piVar20[3] = iVar32;
  iVar32 = param_1[0x2f];
  piVar20[4] = param_1[0x2e];
  piVar20[5] = iVar32;
  iVar29 = *(int *)(iVar26 + 0x40);
  iVar32 = param_1[0x31];
  piVar20[6] = param_1[0x30];
  piVar20[7] = iVar32;
  *(undefined1 *)(iVar29 + iVar19) = 0;
  *(undefined1 *)(*(int *)(iVar26 + 0x40) + iVar19 + 1) = 0;
  *(undefined1 *)(*(int *)(iVar26 + 0x40) + iVar19 + 2) = 0;
  *(undefined1 *)(iVar19 + *(int *)(iVar26 + 0x40) + 3) = 0;
  iVar32 = *param_1;
  if (*(char *)(iVar32 + 0x2a0) == '\0') {
LAB_00023662:
    uVar28 = param_1[4] & 2;
    if (uVar28 == 0) {
      uVar3 = *(ushort *)(iVar26 + 0x3a);
      uVar4 = *(undefined2 *)(iVar26 + 0x38);
      iVar35 = *(int *)(iVar26 + 0x4c);
      __src = *(void **)(iVar26 + 0x3c);
      __dest = *(void **)(iVar26 + 0x50);
      *(ushort *)(param_1 + 0x21) = uVar3;
      iVar32 = *(int *)(iVar26 + 0x40);
      *(undefined2 *)((int)param_1 + 0x86) = uVar4;
      iVar29 = *(int *)(iVar26 + 0x44);
      *(undefined2 *)(param_1 + 0x27) = 0;
      param_1[0x22] = iVar35;
      param_1[0x23] = (int)__src;
      param_1[0x26] = iVar29;
      param_1[0x24] = (int)__dest;
      param_1[0x25] = iVar32;
      memcpy(__dest,__src,(uVar3 + 4) * 8);
      uVar28 = param_1[4];
      if (-1 < (int)(uVar28 << 0x1f)) {
        uVar34 = *(uint *)(iVar26 + 0x3c);
        uVar28 = uVar28 & 2;
        uVar31 = uVar34 + iVar30 * 8;
        goto LAB_00023678;
      }
      uVar28 = uVar28 & 2;
LAB_0002370e:
      if (uVar28 == 0) {
        *(short *)(param_1 + 0x21) = (short)param_1[0x21] + 4;
        iVar29 = FUN_0002283c(param_1,0);
        if (iVar29 != 0) goto LAB_00023724;
      }
    }
    else if (-1 < param_1[4] << 0x1f) {
      uVar34 = *(uint *)(iVar26 + 0x3c);
      uVar31 = uVar34 + iVar30 * 8;
LAB_00023678:
      iVar29 = *(int *)(param_1[1] + 0x30);
      iVar32 = *(int *)(param_1[1] + 0x34);
      if (uVar34 < uVar31) {
        iVar26 = uVar34 + 8;
        do {
          lVar8 = (longlong)iVar29 * (longlong)*(int *)(iVar26 + -8);
          lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
          *(uint *)(iVar26 + -8) = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
          lVar8 = (longlong)iVar32 * (longlong)*(int *)(iVar26 + -4);
          lVar8 = lVar8 + (ulonglong)((int)(lVar8 >> 0x3f) + 0x8000);
          *(uint *)(iVar26 + -4) = (uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) * 0x10000;
          iVar26 = iVar26 + 8;
        } while (iVar26 != uVar34 + 0x10 + ((uVar31 - 1) - uVar34 & 0xfffffff8));
      }
      piVar20 = (int *)(uVar34 + iVar19 * 8);
      iVar32 = piVar20[1];
      param_1[0x11] = *piVar20;
      param_1[0x12] = iVar32;
      iVar32 = piVar20[3];
      param_1[0x13] = piVar20[2];
      param_1[0x14] = iVar32;
      iVar32 = piVar20[5];
      param_1[0x2e] = piVar20[4];
      param_1[0x2f] = iVar32;
      iVar32 = piVar20[7];
      param_1[0x30] = piVar20[6];
      param_1[0x31] = iVar32;
      goto LAB_0002370e;
    }
    FT_GlyphLoader_Add(iVar14);
  }
  else {
    uVar27 = *(undefined4 *)(iVar32 + 100);
    iVar29 = FUN_00022fc4(iVar32,param_1[5],&local_70,iVar30);
    if (iVar29 == 0) {
      if (0 < iVar30) {
        iVar29 = *(int *)(iVar26 + 0x3c);
        iVar32 = 0;
        do {
          *(int *)(iVar29 + iVar32 * 8) =
               *(int *)(iVar29 + iVar32 * 8) + *(int *)(local_70 + iVar32 * 8);
          *(int *)(iVar29 + 4 + iVar32 * 8) =
               *(int *)(iVar29 + 4 + iVar32 * 8) + *(int *)(local_70 + 4 + iVar32 * 8);
          iVar32 = iVar32 + 1;
        } while (iVar32 != iVar30);
      }
      ft_mem_free(uVar27,local_70);
      goto LAB_00023662;
    }
LAB_00023724:
    iVar15 = iVar29;
  }
LAB_000234ca:
  if (bVar36) {
    piVar20 = *(int **)(*(int *)(iVar25 + 0x80) + 0x30);
    (**(code **)(*piVar20 + 4))(piVar20[1],&local_78);
    return iVar15;
  }
  return iVar15;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、strlen、FUN_41da2f60、VectorShiftRight，操作全局量 LAB_41d9ae94、LAB_41d9b198，根据条件分支处理，包含循环遍历。
// 名称：FUN_41d9ae84
// 地址：0x41d9ae84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ulonglong FUN_41d9ae84(byte *param_1,undefined4 *param_2,uint param_3,int param_4,int param_5)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  bool bVar18;
  undefined4 in_cr0;
  undefined4 in_cr13;
  ulonglong uVar19;
  ulonglong uVar20;
  byte *local_54;
  uint local_50;
  uint uStack_4c;
  uint local_40;
  int local_38;
  int iStack_34;

  if (param_4 == 0) {
LAB_41d9ae94:
    pbVar11 = (byte *)0x0;
    local_54 = pbVar11;
  }
  else {
    pbVar11 = *(byte **)(*(int *)(param_5 + 4) + 0x2c);
    if (0xfd < (byte)(*pbVar11 - 1)) goto LAB_41d9ae94;
    local_54 = *(byte **)(*(int *)(param_5 + 4) + 0x28);
    if (*local_54 == 0) {
      local_54 = (byte *)0x0;
      pbVar11 = (byte *)0x0;
    }
  }
  if (param_3 == 1 || 0x24 < param_3) {
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x16;
    return 0;
  }
  uVar6 = (uint)*param_1;
  uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar6 * 2);
  pbVar13 = param_1;
  while ((int)((uint)uVar1 << 0x12) < 0) {
    pbVar13 = pbVar13 + 1;
    uVar6 = (uint)*pbVar13;
    uVar1 = *(ushort *)(*(int *)(param_5 + 0x34) + uVar6 * 2);
  }
  if (uVar6 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      return 0;
    }
    goto LAB_41d9b198;
  }
  if (uVar6 == 0x2d) {
    pbVar13 = pbVar13 + 1;
    bVar3 = true;
  }
  else {
    if (uVar6 == 0x2b) {
      pbVar13 = pbVar13 + 1;
    }
    bVar3 = false;
  }
  uVar6 = (uint)*pbVar13;
  pbVar5 = pbVar11;
  if (uVar6 == 0x30) {
    if ((param_3 & 0xffffffef) == 0) {
      pbVar12 = (byte *)0x0;
      if (*(int *)(&DAT_41e31a8c + (uint)pbVar13[1] * 4) == 0x58) {
        uVar6 = (uint)pbVar13[2];
        pbVar13 = pbVar13 + 2;
        iVar10 = 0xe;
        param_3 = 0x10;
        pbVar5 = pbVar12;
        goto LAB_41d9af1e;
      }
      if (param_3 == 0) {
        param_3 = 8;
        local_50 = 0xffffffff;
        uStack_4c = 0x1fffffff;
        local_40 = 7;
        uVar14 = 0x1fffffff;
        pbVar11 = pbVar12;
        pbVar5 = pbVar12;
        goto LAB_41d9af56;
      }
    }
    if (param_3 != 10) {
      iVar10 = (param_3 - 2) * 8;
      local_50 = *(uint *)(&DAT_41e3e2e0 + iVar10);
      uStack_4c = *(uint *)(&DAT_41e3e2e4 + iVar10);
      local_40 = (uint)(byte)(&DAT_41e3e2b6)[param_3];
      uVar14 = *(uint *)(&DAT_41e3e22c + (param_3 - 2) * 4);
      pbVar11 = (byte *)0x0;
      pbVar5 = (byte *)0x0;
      goto LAB_41d9af56;
    }
    if (pbVar11 == (byte *)0x0) {
      local_50 = 0x99999999;
      uStack_4c = 0x19999999;
      local_40 = 5;
      uVar14 = 0x19999999;
      goto LAB_41d9af56;
    }
LAB_41d9b260:
    pbVar5 = (byte *)strlen((char *)local_54);
    if (pbVar5 == (byte *)0x0) goto LAB_41d9b178;
    pbVar16 = local_54 + -1;
    uVar14 = uVar6;
    pbVar17 = pbVar16;
    pbVar12 = pbVar13;
    while (pbVar17 = pbVar17 + 1, *pbVar17 == uVar14) {
      if (pbVar17 == pbVar16 + (int)pbVar5) goto LAB_41d9b178;
      pbVar12 = pbVar12 + 1;
      uVar14 = (uint)*pbVar12;
    }
    pbVar12 = pbVar13;
    if (uVar6 != 0) {
      pbVar17 = pbVar13 + -1 + (int)pbVar5;
      iVar10 = -(int)pbVar13;
      do {
        if (9 < uVar6 - 0x30) {
          pbVar9 = pbVar12 + -1;
          pbVar8 = pbVar16;
          do {
            pbVar8 = pbVar8 + 1;
            pbVar15 = pbVar9 + iVar10 + 1;
            pbVar9 = pbVar9 + 1;
            if (*pbVar8 != *pbVar9) {
              if ((pbVar15 < pbVar5) &&
                 ((-1 < (int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar6 * 2) << 0x15) ||
                  (0x40 < *(int *)(&DAT_41e31a8c + (short)uVar6 * 4))))) goto LAB_41d9b300;
              break;
            }
          } while (pbVar9 != pbVar17);
        }
        pbVar12 = pbVar12 + 1;
        uVar6 = (uint)*pbVar12;
        pbVar17 = pbVar17 + 1;
        iVar10 = iVar10 + -1;
      } while (uVar6 != 0);
    }
LAB_41d9b300:
    pbVar12 = (byte *)FUN_41da2f60(pbVar13,pbVar12,local_54,pbVar11);
    uVar6 = (uint)*pbVar13;
    param_3 = 10;
    iVar10 = 8;
  }
  else if ((param_3 == 0) || (param_3 == 10)) {
    iVar10 = 8;
    param_3 = 10;
    pbVar12 = pbVar11;
    if (pbVar11 != (byte *)0x0) goto LAB_41d9b260;
  }
  else {
    pbVar12 = (byte *)0x0;
    iVar10 = param_3 - 2;
    pbVar5 = (byte *)0x0;
  }
LAB_41d9af1e:
  local_50 = *(uint *)(&DAT_41e3e2e0 + iVar10 * 8);
  uStack_4c = *(uint *)(&DAT_41e3e2e4 + iVar10 * 8);
  local_40 = (uint)(byte)(&UNK_41e3e2b8)[iVar10];
  uVar14 = *(uint *)(&DAT_41e3e22c + iVar10 * 4);
  pbVar11 = pbVar12;
  if (uVar6 != 0 && pbVar12 != pbVar13) {
LAB_41d9af56:
    uVar4 = 0;
    pbVar12 = pbVar13;
LAB_41d9af98:
    uVar7 = uVar6 - 0x30 & 0xff;
    if (9 < uVar7) {
      if (pbVar5 != (byte *)0x0) {
        pbVar16 = pbVar12 + -1;
        pbVar17 = local_54 + -1;
        pbVar8 = (byte *)0x0;
        do {
          pbVar17 = pbVar17 + 1;
          pbVar16 = pbVar16 + 1;
          if (*pbVar17 != *pbVar16) {
            if (pbVar5 != pbVar8) goto LAB_41d9af6c;
            break;
          }
          pbVar8 = pbVar8 + 1;
        } while (pbVar8 != pbVar5);
        pbVar12 = pbVar12 + (int)pbVar5;
        uVar6 = (uint)*pbVar12;
        if (!(pbVar12 != pbVar11 && uVar6 != 0)) goto LAB_41d9afd4;
        goto LAB_41d9af98;
      }
LAB_41d9af6c:
      if (-1 < (int)((uint)*(ushort *)(&DAT_41e3238c + (short)uVar6 * 2) << 0x15))
      goto LAB_41d9afd4;
      uVar7 = (uint)(byte)((&DAT_41e31a8c)[(short)uVar6 * 4] - 0x37);
    }
    if ((int)uVar7 < (int)param_3) {
      if (uVar4 < uVar14) goto code_r0x41d9af88;
      bVar2 = false;
      uVar19 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
      uVar20 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
LAB_41d9b0be:
      local_38 = (int)uVar20;
      iStack_34 = (int)(uVar20 >> 0x20);
      pbVar16 = pbVar12 + 1;
      uVar6 = (uint)pbVar12[1];
      uVar19 = (uVar19 & 0xffffffff) * (uVar20 & 0xffffffff) +
               CONCAT44(local_38 * (int)(uVar19 >> 0x20) + (int)uVar19 * iStack_34,uVar7);
      uVar14 = (uint)(uVar19 >> 0x20);
      pbVar17 = pbVar12;
      pbVar12 = pbVar16;
      if (uVar6 != 0 && pbVar11 != pbVar16) {
        do {
          uVar7 = uVar6 - 0x30 & 0xff;
          if (uVar7 < 10) {
LAB_41d9b0fe:
            if ((int)param_3 <= (int)uVar7) break;
            bVar18 = uVar14 <= uStack_4c;
            if (uStack_4c == uVar14) {
              bVar18 = (uint)uVar19 <= local_50;
            }
            if (bVar18) {
              if (uVar19 == CONCAT44(uStack_4c,local_50)) {
                uVar6 = 1;
              }
              if (uVar19 != CONCAT44(uStack_4c,local_50)) {
                uVar6 = 0;
              }
              if (local_40 < uVar7) {
                uVar6 = uVar6 & 1;
              }
              else {
                uVar6 = 0;
              }
              if (uVar6 == 0) goto LAB_41d9b0be;
            }
            bVar2 = true;
            pbVar17 = pbVar12;
          }
          else {
            if (pbVar5 == (byte *)0x0) {
LAB_41d9b0e6:
              uVar6 = (uint)(short)uVar6;
              if ((int)((uint)*(ushort *)(&DAT_41e3238c + uVar6 * 2) << 0x15) < 0) {
                uVar7 = (uint)(byte)((&DAT_41e31a8c)[uVar6 * 4] - 0x37);
                goto LAB_41d9b0fe;
              }
              break;
            }
            pbVar8 = pbVar12 + -1;
            pbVar16 = local_54 + -1;
            pbVar9 = (byte *)0x0;
            do {
              pbVar16 = pbVar16 + 1;
              pbVar8 = pbVar8 + 1;
              if (*pbVar16 != *pbVar8) {
                if (pbVar5 != pbVar9) goto LAB_41d9b0e6;
                break;
              }
              pbVar9 = pbVar9 + 1;
            } while (pbVar9 != pbVar5);
            pbVar17 = pbVar17 + (int)pbVar5;
          }
          uVar6 = (uint)pbVar17[1];
          pbVar12 = pbVar17 + 1;
          if (pbVar12 == pbVar11 || uVar6 == 0) break;
        } while( true );
      }
      goto LAB_41d9afe6;
    }
    goto LAB_41d9afd4;
  }
  goto LAB_41d9b178;
code_r0x41d9af88:
  uVar6 = (uint)pbVar12[1];
  pbVar12 = pbVar12 + 1;
  uVar4 = uVar4 * param_3 + uVar7;
  if (pbVar12 == pbVar11 || uVar6 == 0) goto LAB_41d9afd4;
  goto LAB_41d9af98;
LAB_41d9afd4:
  bVar2 = false;
  uVar19 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
LAB_41d9afe6:
  if (pbVar12 != pbVar13) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pbVar12;
    }
    if (!bVar2) {
      if (!bVar3) {
        return uVar19;
      }
      return CONCAT44(-(int)(uVar19 >> 0x20) - (uint)((int)uVar19 != 0),-(int)uVar19);
    }
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar10) = 0x22;
    return 0xff;
  }
LAB_41d9b178:
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (((1 < (int)pbVar13 - (int)param_1) &&
      (*(int *)(&DAT_41e31a8c + (uint)pbVar13[-1] * 4) == 0x58)) && (pbVar13[-2] == 0x30)) {
    *param_2 = pbVar13 + -1;
    return 0;
  }
LAB_41d9b198:
  *param_2 = param_1;
  return 0;
}

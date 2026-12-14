// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000832ac、FUN_00083584、FUN_0007c724、FUN_000836dc、__stack_chk_fail，操作全局量 LAB_00082538、DAT_00098aec，根据条件分支处理，包含循环遍历。
// 名称：FUN_000824a8
// 地址：0x824a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000824a8(int *param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  bool bVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  int *piVar16;
  uint uVar17;
  short *psVar18;
  short sVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  short *psVar23;
  int iVar24;
  uint uVar25;
  int local_fc;
  short *local_f8;
  short *local_f4;
  short *local_ec;
  int local_e8;
  undefined2 local_b0;
  undefined2 local_ac;
  uint local_a8 [4];
  short local_98 [6];
  short asStack_8c [12];
  short local_74 [12];
  short local_5c [24];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar6 = FUN_000832ac();
  local_5c[0] = 0;
  local_5c[1] = 0;
  local_5c[2] = 0;
  local_5c[3] = 0;
  local_5c[4] = 0;
  local_5c[5] = 0;
  local_5c[6] = 0;
  local_5c[7] = 0;
  local_5c[8] = 0;
  local_5c[9] = 0;
  local_5c[10] = 0;
  local_5c[0xb] = 0;
  local_5c[0xc] = 0;
  local_5c[0xd] = 0;
  local_5c[0xe] = 0;
  local_5c[0xf] = 0;
  local_5c[0x10] = 0;
  local_5c[0x11] = 0;
  local_5c[0x12] = 0;
  local_5c[0x13] = 0;
  local_5c[0x14] = 0;
  local_5c[0x15] = 0;
  local_5c[0x16] = 0;
  local_5c[0x17] = 0;
  if (param_3 == 0x50) {
    iVar24 = 0x2ca;
    iVar10 = 0x2d6;
    piVar22 = param_1 + 0xb1;
    piVar16 = param_1 + 0xb4;
LAB_00082538:
    local_b0 = (undefined2)*piVar22;
    sVar13 = (short)*piVar16;
    local_ac = *(undefined2 *)((int)param_1 + iVar24);
    sVar1 = *(short *)((int)param_1 + iVar10);
  }
  else {
    if (param_3 != 0xa0) {
      iVar24 = 0x2ce;
      iVar10 = 0x2da;
      piVar22 = param_1 + 0xb2;
      piVar16 = param_1 + 0xb5;
      goto LAB_00082538;
    }
    local_ac = (undefined2)param_1[0xb3];
    local_b0 = *(undefined2 *)((int)param_1 + 0x2c6);
    sVar1 = (short)param_1[0xb6];
    sVar13 = *(short *)((int)param_1 + 0x2d2);
  }
  if (10 < iVar6) {
    iVar6 = 0;
    bVar3 = false;
    local_e8 = 0;
    psVar23 = local_5c;
    local_f4 = local_5c + 0xc;
    do {
      iVar24 = 0;
      uVar17 = 0;
      uVar20 = 0;
      iVar21 = 0;
      iVar10 = (int)param_1 + iVar6;
      while( true ) {
        iVar7 = FUN_00083584((int)*(short *)((int)local_98 + iVar6),(int)*(short *)(iVar10 + 0xb4),
                             (int)*(short *)(iVar10 + 0xe4),(int)asStack_8c + iVar24 + iVar6);
        sVar14 = *(short *)(iVar10 + 0xfc);
        sVar4 = *(short *)(iVar10 + 0xcc);
        uVar25 = *(short *)((int)&DAT_00098aec + iVar24 + iVar6) * iVar7;
        sVar5 = *(short *)((int)local_98 + iVar6);
        local_a8[iVar21] = uVar25;
        uVar20 = uVar20 + uVar25;
        iVar8 = FUN_00083584((int)sVar5,(int)sVar4,(int)sVar14,(int)local_74 + iVar24 + iVar6);
        iVar7 = iVar24 + iVar6;
        iVar24 = iVar24 + 0xc;
        uVar25 = *(short *)((int)&DAT_00098b04 + iVar7) * iVar8;
        uVar17 = uVar17 + uVar25;
        local_a8[iVar21 + 2] = uVar25;
        if (iVar21 == 1) break;
        iVar21 = 1;
        iVar10 = iVar10 + 0xc;
      }
      if (uVar20 == 0) {
        sVar14 = 0;
      }
      else {
        uVar25 = uVar20;
        if ((int)uVar20 < 0) {
          uVar25 = ~uVar20;
        }
        if ((uVar25 & 0xffff8000) == 0) {
          sVar14 = 0x10;
        }
        else {
          sVar14 = 0;
        }
        uVar12 = uVar25 << sVar14;
        if ((uVar12 & 0xff800000) == 0) {
          sVar14 = sVar14 + 8;
          uVar12 = uVar25 << sVar14;
        }
        if ((uVar12 & 0xf8000000) == 0) {
          sVar14 = sVar14 + 4;
          uVar12 = uVar25 << sVar14;
        }
        if ((uVar12 & 0xe0000000) == 0) {
          sVar14 = sVar14 + 2;
          uVar12 = uVar25 << sVar14;
        }
        if ((uVar12 & 0xc0000000) == 0) {
          sVar14 = sVar14 + 1;
        }
      }
      if (uVar17 == 0) {
        if (uVar20 != 0) {
          sVar4 = 0;
          goto LAB_000828a8;
        }
        if (-1 < sVar13) goto LAB_00082774;
        bVar3 = true;
LAB_000828e0:
        *psVar23 = 0x4000;
      }
      else {
        uVar25 = uVar17;
        if ((int)uVar17 < 0) {
          uVar25 = ~uVar17;
        }
        if ((uVar25 & 0xffff8000) == 0) {
          iVar10 = 0x10;
        }
        else {
          iVar10 = 0;
        }
        uVar12 = uVar25 << iVar10;
        if ((uVar12 & 0xff800000) == 0) {
          iVar10 = iVar10 + 8;
          uVar12 = uVar25 << iVar10;
        }
        if ((uVar12 & 0xf8000000) == 0) {
          iVar10 = iVar10 + 4;
          uVar12 = uVar25 << iVar10;
        }
        if ((uVar12 & 0xe0000000) == 0) {
          iVar10 = iVar10 + 2;
          uVar12 = uVar25 << iVar10;
        }
        sVar4 = (short)iVar10;
        if ((uVar12 & 0xc0000000) == 0) {
          sVar4 = sVar4 + 1;
        }
        if (uVar20 == 0) {
          sVar14 = 0x1f;
LAB_0008273c:
          sVar14 = sVar14 - sVar4;
        }
        else {
LAB_000828a8:
          if (uVar17 != 0) goto LAB_0008273c;
          sVar14 = sVar14 + -0x1f;
        }
        if ((int)sVar13 < sVar14 * 4) {
          bVar3 = true;
        }
        local_e8 = (int)sVar14 * (int)*(short *)((int)&DAT_00098b1c + iVar6) + local_e8;
LAB_00082774:
        if ((int)(uVar20 * 0x10) >> 0x10 < 1) goto LAB_000828e0;
        sVar14 = FUN_0007c724((local_a8[0] & 0xfffff000) << 2);
        *psVar23 = sVar14;
        psVar23[6] = 0x4000 - sVar14;
      }
      if (0 < (int)(uVar17 * 0x10) >> 0x10) {
        sVar14 = FUN_0007c724((local_a8[2] & 0xfffff000) << 2);
        *local_f4 = sVar14;
        local_f4[6] = 0x4000 - sVar14;
      }
      iVar6 = iVar6 + 2;
      psVar23 = psVar23 + 1;
      local_f4 = local_f4 + 1;
    } while (iVar6 != 0xc);
    iVar6 = 0;
    sVar13 = 0x3200;
    if (sVar1 <= local_e8) {
      bVar3 = true;
    }
    local_e8 = 0;
    local_ec = &DAT_00098b04;
    local_f8 = &DAT_00098aec;
    piVar22 = param_1;
    do {
      iVar7 = 5;
      psVar23 = (short *)((int)asStack_8c + iVar6);
      sVar4 = FUN_000836dc(param_1,(int)*(short *)((int)local_98 + iVar6),local_e8);
      iVar10 = piVar22[0x30];
      sVar1 = local_f8[6];
      iVar24 = piVar22[0x2d];
      sVar14 = *local_f8;
      psVar18 = (short *)((int)local_5c + iVar6);
      local_fc = 0x48 - local_e8;
      iVar21 = 0;
      piVar16 = piVar22;
      do {
        sVar5 = (short)piVar16[0x2d];
        sVar19 = (short)piVar16[0x39];
        sVar9 = (short)piVar16[0x3f];
        if (bVar3) {
          sVar15 = sVar5;
        }
        else {
          sVar15 = sVar5 + (short)(((int)*psVar18 * (int)*psVar23 * 0x20 >> 0x10) * 0x28f >> 0x16);
        }
        sVar11 = (short)(iVar7 << 7);
        sVar15 = (short)((uint)((short)(sVar4 * 0x10 -
                                       (short)((int)(short)iVar24 * (int)sVar14 +
                                               (int)(short)iVar10 * (int)sVar1 >> 6)) * 0x4d00) >>
                        0x10) + sVar15;
        if ((sVar11 <= sVar15) && (sVar11 = (short)(local_fc << 7), sVar15 <= sVar11)) {
          sVar11 = sVar15;
        }
        *(short *)(piVar16 + 0x2d) = sVar11;
        if (bVar3) {
          uVar2 = *(ushort *)((int)(local_5c + 0xc) + iVar21 + iVar6);
          sVar19 = *(short *)((int)local_74 + iVar21 + iVar6);
          sVar5 = (short)piVar16[0x33] +
                  (short)(((short)(((int)(short)uVar2 * (int)sVar19 & 0x7ffffffU) >> 0xb) * 0x199a
                          >> 0x15) + 1 >> 1);
          iVar8 = ((int)((uint)uVar2 << 0x10) >> 0x12) *
                  (((int)sVar19 *
                    (int)(short)(*(short *)((int)local_98 + iVar6) -
                                (short)((short)piVar16[0x33] + 4 >> 3)) >> 3) + -0x1000) >> 4;
          if (sVar5 < *(short *)(&UNK_00098b1e + iVar7 * 2)) {
            sVar5 = *(short *)(&UNK_00098b1e + iVar7 * 2);
          }
          if ((short)(sVar13 + 0x280) <= sVar5) {
            sVar5 = sVar13 + 0x280;
          }
          *(short *)(piVar16 + 0x33) = sVar5;
          if (iVar8 < 1) {
            iVar8 = FUN_0007c724(-iVar8,(int)(short)(sVar9 * 10));
            uVar17 = -iVar8;
          }
          else {
            uVar17 = FUN_0007c724(iVar8,(int)(short)(sVar9 * 10));
          }
          sVar9 = sVar9 + (char)(((uVar17 & 0xffff) + 0x80) * 0x10000 >> 0x18);
          if (sVar9 < 0x180) {
            sVar9 = 0x180;
          }
          *(short *)(piVar16 + 0x3f) = sVar9;
        }
        else {
          iVar8 = (*psVar18 + 2 >> 2) *
                  (((int)*psVar23 * (int)(short)(*(short *)((int)local_98 + iVar6) - (sVar5 >> 3))
                   >> 3) + -0x1000) >> 0xe;
          if (iVar8 < 1) {
            sVar5 = FUN_0007c724(-iVar8,(int)sVar19);
            sVar5 = -sVar5;
          }
          else {
            sVar5 = FUN_0007c724(iVar8,(int)sVar19);
          }
          sVar19 = ((short)(sVar5 + 0x20) >> 6) + sVar19;
          if (sVar19 < 0x180) {
            sVar19 = 0x180;
          }
          *(short *)(piVar16 + 0x39) = sVar19;
        }
        iVar21 = iVar21 + 0xc;
        piVar16 = piVar16 + 3;
        psVar23 = psVar23 + 6;
        psVar18 = psVar18 + 6;
        local_fc = local_fc + 1;
        iVar7 = iVar7 + 1;
      } while (iVar21 != 0x18);
      sVar13 = *local_f8;
      sVar1 = *local_ec;
      iVar24 = (int)(short)piVar22[0x2d] * (int)sVar13 +
               (int)(short)piVar22[0x30] * (int)local_f8[6];
      iVar10 = (int)(short)piVar22[0x33] * (int)sVar1 + (int)(short)piVar22[0x36] * (int)local_ec[6]
      ;
      sVar14 = (short)(iVar10 >> 9) - (short)(iVar24 >> 9);
      if (sVar14 < *(short *)((int)&DAT_00098b2c + iVar6)) {
        iVar10 = (int)(short)(*(short *)((int)&DAT_00098b2c + iVar6) - sVar14);
        sVar19 = (short)((uint)(iVar10 * 0xc000) >> 0x10);
        sVar9 = (short)piVar22[0x2d] - sVar19;
        sVar19 = (short)piVar22[0x30] - sVar19;
        sVar5 = (short)((uint)(iVar10 * 0x34000) >> 0x10);
        sVar4 = sVar5 + (short)piVar22[0x33];
        sVar5 = sVar5 + (short)piVar22[0x36];
        *(short *)(piVar22 + 0x33) = sVar4;
        *(short *)(piVar22 + 0x36) = sVar5;
        sVar14 = local_ec[6];
        *(short *)(piVar22 + 0x30) = sVar19;
        *(short *)(piVar22 + 0x2d) = sVar9;
        iVar10 = (int)sVar4 * (int)sVar1 + (int)sVar5 * (int)sVar14;
        iVar24 = (int)sVar9 * (int)sVar13 + (int)sVar19 * (int)local_f8[6];
      }
      sVar13 = *(short *)((int)&DAT_00098b38 + iVar6);
      sVar1 = (short)(iVar10 >> 7);
      if (sVar13 < sVar1) {
        sVar1 = sVar1 - sVar13;
        *(short *)(piVar22 + 0x33) = (short)piVar22[0x33] - sVar1;
        *(short *)(piVar22 + 0x36) = (short)piVar22[0x36] - sVar1;
      }
      sVar1 = (short)(iVar24 >> 7);
      if (*(short *)((int)&DAT_00098b44 + iVar6) < sVar1) {
        sVar1 = sVar1 - *(short *)((int)&DAT_00098b44 + iVar6);
        *(short *)(piVar22 + 0x2d) = (short)piVar22[0x2d] - sVar1;
        *(short *)(piVar22 + 0x30) = (short)piVar22[0x30] - sVar1;
      }
      iVar6 = iVar6 + 2;
      piVar22 = (int *)((int)piVar22 + 2);
      local_e8 = local_e8 + 1;
      local_f8 = local_f8 + 1;
      local_ec = local_ec + 1;
    } while (local_e8 != 6);
    param_1[0x45] = param_1[0x45] + 1;
    if (bVar3) {
      sVar13 = *(short *)((int)param_1 + 0x11a) + 1;
      *(short *)((int)param_1 + 0x11a) = sVar13;
      if (sVar13 < 7) {
        iVar6 = 1;
        *(undefined2 *)(param_1 + 0x46) = local_b0;
      }
      else {
        *(undefined2 *)((int)param_1 + 0x11a) = 6;
        iVar6 = 1;
        *(undefined2 *)(param_1 + 0x46) = local_ac;
      }
      goto LAB_0008259c;
    }
  }
  sVar13 = (short)param_1[0x46];
  if (sVar13 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)(short)(sVar13 + 2);
    *(short *)(param_1 + 0x46) = sVar13 + -1;
  }
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
LAB_0008259c:
  iVar10 = __stack_chk_guard;
  *param_1 = iVar6;
  if (local_2c != iVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}

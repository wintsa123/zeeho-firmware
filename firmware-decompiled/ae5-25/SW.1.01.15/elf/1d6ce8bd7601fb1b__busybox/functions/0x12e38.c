// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099516、FUN_000986b4、FUN_00097726、recv、FUN_000974ac，使用字符串 "recv(%s) error"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00012e38
// 地址：0x12e38
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00012e38(int param_1)

{
  byte bVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int extraout_r1;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint in_fpscr;
  undefined4 extraout_s1;
  double dVar17;
  double unaff_d9;
  double unaff_d11;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 uStack_c8;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  int *local_b4;
  undefined2 local_ac;
  byte local_a9;
  undefined2 local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined4 local_a0;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;

  while (iVar4 = FUN_00099516(*(undefined4 *)(param_1 + 8),&local_ac,0x44,0x40), iVar4 < 0) {
    piVar5 = (int *)FUN_000986b4();
    if (*piVar5 != 4) {
      if (*piVar5 != 0xb) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("recv(%s) error",*(undefined4 *)(param_1 + 4));
      }
      return;
    }
  }
  if ((iVar4 != 0x30) && (iVar4 != 0x44)) {
    FUN_000974ac("malformed packet received from %s",*(undefined4 *)(param_1 + 4));
    return;
  }
  if (local_94 != *(int *)(param_1 + 0x150)) {
    return;
  }
  if (local_90 != *(int *)(param_1 + 0x154)) {
    return;
  }
  FUN_0009ea74(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  if ((((byte)local_ac & 0xc0) != 0xc0) && (local_ac._1_1_ - 1 < 0xf)) {
    dVar18 = *(double *)(param_1 + 0x20);
    uVar6 = FUN_0009950c(local_8c);
    uVar7 = FUN_0009950c(uStack_88);
    dVar17 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar21 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    uVar6 = FUN_0009950c(local_84);
    uVar7 = FUN_0009950c(uStack_80);
    pdVar2 = DAT_000d9a80;
    dVar19 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar22 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = dVar21 / 4294967295.0 + dVar17;
    dVar20 = *DAT_000d9a80;
    dVar19 = dVar22 / 4294967295.0 + dVar19;
    dVar21 = (dVar20 - dVar18) - (dVar19 - dVar17);
    dVar22 = *(double *)(param_1 + 0x28);
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar21 < 0.002) {
      dVar21 = 0.002;
    }
    *(double *)(param_1 + 0x28) = dVar21;
    if ((*(char *)(param_1 + 0x16) != '\0') && (dVar22 * 4.0 < dVar21)) {
      dVar17 = 0.0;
      FUN_000974ac("reply from %s: delay %f is too high, ignoring",*(undefined4 *)(param_1 + 4),
                   SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
      goto LAB_00012f84;
    }
    *(undefined2 *)(param_1 + 0x14) = local_ac;
    *(double *)(param_1 + 0x38) = dVar21;
    *(double *)(param_1 + 0x30) = dVar20;
    local_b4 = (int *)FUN_00099510(local_a8);
    uVar6 = FUN_00099510(local_a6);
    dVar21 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar22 = (double)VectorUnsignedToFloat(local_b4,(byte)(in_fpscr >> 0x16) & 3);
    *(double *)(param_1 + 0x40) = dVar21 / 65535.0 + dVar22;
    local_b4 = (int *)FUN_00099510(local_a4);
    uVar6 = FUN_00099510(local_a2);
    bVar1 = *(byte *)(param_1 + 0x16);
    *(undefined4 *)(param_1 + 0x10) = local_a0;
    dVar21 = (double)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
    dVar22 = (double)VectorUnsignedToFloat(local_b4,(byte)(in_fpscr >> 0x16) & 3);
    *(double *)(param_1 + 0x48) = dVar21 / 65535.0 + dVar22;
    if (bVar1 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(int *)(param_1 + 0xc) + 1;
      uVar14 = -uVar8;
      uVar8 = uVar8 & 7;
      if (-1 < (int)uVar14) {
        uVar8 = -(uVar14 & 7);
      }
    }
    iVar4 = uVar8 * 0x18 + param_1;
    *(uint *)(param_1 + 0xc) = uVar8;
    *(double *)(iVar4 + 0x70) = dVar20;
    dVar17 = ((dVar17 - dVar18) + (dVar19 - dVar20)) * 0.5;
    *(double *)(iVar4 + 0x68) = dVar17;
    if ((char)local_a9 < 0) {
      dVar21 = (double)VectorUnsignedToFloat
                                 (1 << (-(int)(char)local_a9 & 0xffU),(byte)(in_fpscr >> 0x16) & 3);
      dVar21 = 1.0 / dVar21;
    }
    else {
      dVar21 = (double)VectorUnsignedToFloat(1 << (uint)local_a9,(byte)(in_fpscr >> 0x16) & 3);
    }
    *(double *)(uVar8 * 0x18 + param_1 + 0x78) = dVar21 + 0.002;
    if (bVar1 == 0) {
      iVar4 = param_1;
      do {
        *(double *)(iVar4 + 0x68) = dVar17;
        iVar4 = iVar4 + 0x18;
      } while (param_1 + 0xc0 != iVar4);
    }
    *(byte *)(param_1 + 0x16) = bVar1 | 1;
    if ((DAT_000d9a98 & 0x10) != 0 || *(int *)(pdVar2 + 7) != 0) {
      FUN_000974ac("reply from %s: offset:%+f delay:%f status:0x%02x strat:%d refid:0x%08x rootdelay:%f reach:0x%02x"
                   ,*(undefined4 *)(param_1 + 4),SUB84(dVar17,0),(int)((ulonglong)dVar17 >> 0x20),
                   *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                   *(undefined1 *)(param_1 + 0x14),*(undefined1 *)(param_1 + 0x15),local_a0);
    }
    FUN_000128d0(param_1);
    pdVar3 = DAT_000d9a80;
    piVar5 = *(int **)((int)DAT_000d9a80 + 0x2c);
    local_b4 = (int *)(&uStack_c8 + *(int *)((int)DAT_000d9a80 + 0x3c) * -9);
    piVar15 = (int *)(&uStack_c8 + *(int *)((int)DAT_000d9a80 + 0x3c) * -0xf);
    uVar8 = 0;
    while (piVar5 != (int *)0x0) {
      iVar4 = piVar5[1];
      piVar5 = (int *)*piVar5;
      dVar21 = *(double *)(iVar4 + 0x40) + *(double *)(iVar4 + 0x38);
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar21 < 0.01) {
        dVar21 = 0.01;
      }
      if ((*(byte *)(iVar4 + 0x16) - 1 & *(byte *)(iVar4 + 0x16)) != 0) {
        dVar21 = *(double *)(iVar4 + 0x48) + dVar21 * 0.5 + *(double *)(iVar4 + 0x58) +
                 (*pdVar3 - *(double *)(iVar4 + 0x30)) * 1.5e-05 + *(double *)(iVar4 + 0x60);
        dVar18 = (double)VectorSignedToFloat(1 << *(sbyte *)((int)pdVar3 + 0x47),
                                             (byte)(in_fpscr >> 0x16) & 3);
        if (dVar21 <= dVar18 * 1.5e-05 + 1.0) {
          dVar18 = *(double *)(iVar4 + 0x50);
          local_b4[uVar8 * 6] = iVar4;
          local_b4[uVar8 * 6 + 1] = -1;
          local_b4[uVar8 * 6 + 7] = 0;
          *(double *)(local_b4 + uVar8 * 6 + 4) = dVar21;
          *(double *)(local_b4 + uVar8 * 6 + 2) = dVar18 - dVar21;
          local_b4[uVar8 * 6 + 6] = iVar4;
          *(double *)(local_b4 + uVar8 * 6 + 8) = dVar18;
          *(double *)(local_b4 + uVar8 * 6 + 10) = dVar21;
          local_b4[uVar8 * 6 + 0xc] = iVar4;
          local_b4[uVar8 * 6 + 0xd] = 1;
          *(double *)(local_b4 + (uVar8 + 2) * 6 + 2) = dVar18 + dVar21;
          *(double *)(local_b4 + (uVar8 + 2) * 6 + 4) = dVar21;
          uVar8 = uVar8 + 3;
        }
      }
    }
    if (2 < uVar8) {
      local_bc = uVar8 / 3;
      local_c0 = uVar8;
      FUN_0009d744(local_b4,uVar8,0x18,&LAB_000960c0_1);
      uVar14 = local_c0;
      uStack_c8._4_4_ = local_b4 + 1;
      uVar8 = 0;
LAB_0001328e:
      uVar13 = 0;
      uVar16 = 0;
      uVar11 = 0;
      uVar9 = local_bc - uVar8;
      do {
        uVar16 = uVar16 - uStack_c8._4_4_[uVar11 * 6];
        if (uVar9 <= uVar16) {
          dVar21 = *(double *)(local_b4 + uVar11 * 6 + 2);
          goto LAB_000132b6;
        }
        if (uStack_c8._4_4_[uVar11 * 6] == 0) {
          uVar13 = uVar13 + 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != local_c0);
      dVar21 = 512.0;
LAB_000132b6:
      uVar16 = 0;
      uVar11 = local_c0;
      while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
        uVar16 = uVar16 + uStack_c8._4_4_[uVar11 * 6];
        if (uVar9 <= uVar16) {
          dVar18 = *(double *)(local_b4 + uVar11 * 6 + 2);
          goto LAB_000132f4;
        }
        if (uStack_c8._4_4_[uVar11 * 6] == 0) {
          uVar13 = uVar13 + 1;
        }
      }
      dVar18 = -512.0;
LAB_000132f4:
      if ((uVar8 < uVar13) || (in_fpscr = in_fpscr & 0xfffffff, dVar18 <= dVar21))
      goto LAB_00013302;
      uVar11 = 0;
      piVar5 = local_b4;
      uVar8 = 0;
      local_c0 = uVar9;
      do {
        dVar19 = *(double *)(piVar5 + 2);
        uVar9 = in_fpscr & 0xfffffff;
        uVar13 = uVar9 | (uint)(dVar21 < dVar19) << 0x1f | (uint)(dVar21 == dVar19) << 0x1e;
        in_fpscr = uVar13 | (uint)(NAN(dVar21) || NAN(dVar19)) << 0x1c;
        bVar1 = (byte)(uVar13 >> 0x18);
        uVar13 = uVar8;
        if (((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (in_fpscr = uVar9, dVar19 <= dVar18)) {
          iVar4 = *piVar5;
          dVar20 = *(double *)(piVar5 + 4);
          piVar15[uVar8 * 4] = iVar4;
          uVar13 = uVar8 + 1;
          dVar19 = (double)VectorSignedToFloat((uint)*(byte *)(iVar4 + 0x15),
                                               (byte)(uVar9 >> 0x16) & 3);
          *(double *)(piVar15 + uVar8 * 4 + 2) = dVar19 + dVar20;
        }
        uVar11 = uVar11 + 1;
        piVar5 = piVar5 + 6;
        uVar8 = uVar13;
      } while (uVar11 != uVar14);
      if (uVar13 == 0) {
        if (2 < *(uint *)(pdVar3 + 7)) {
          FUN_000974ac("survivors:%d%s",0,", no peer selected");
        }
        goto LAB_000130f8;
      }
      FUN_0009d744(piVar15,uVar13,0x10,&LAB_000960e0_1);
      while (3 < uVar13) {
        for (uVar8 = 0; uVar8 != uVar13; uVar8 = uVar8 + 1) {
          dVar21 = *(double *)(piVar15[uVar8 * 4] + 0x60);
          if (uVar8 != 0) {
            uVar14 = in_fpscr & 0xfffffff | (uint)(unaff_d11 < dVar21) << 0x1f |
                     (uint)(unaff_d11 == dVar21) << 0x1e;
            in_fpscr = uVar14 | (uint)(NAN(unaff_d11) || NAN(dVar21)) << 0x1c;
            bVar1 = (byte)(uVar14 >> 0x18);
            if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              dVar21 = unaff_d11;
            }
          }
          unaff_d11 = dVar21;
          dVar21 = 0.0;
          uVar14 = 0;
          do {
            uVar9 = uVar14 + 1;
            dVar18 = *(double *)(piVar15[uVar8 * 4] + 0x50) -
                     *(double *)(piVar15[uVar14 * 4] + 0x50);
            dVar21 = dVar21 + dVar18 * dVar18;
            uVar14 = uVar9;
          } while (uVar9 != uVar13);
          if ((uVar8 == 0) ||
             (uVar14 = in_fpscr & 0xfffffff | (uint)(dVar21 < unaff_d9) << 0x1f |
                       (uint)(dVar21 == unaff_d9) << 0x1e,
             in_fpscr = uVar14 | (uint)(NAN(dVar21) || NAN(unaff_d9)) << 0x1c,
             bVar1 = (byte)(uVar14 >> 0x18),
             !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
            local_b8 = uVar8;
            unaff_d9 = dVar21;
          }
        }
        dVar21 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
        uVar6 = FUN_0006b790(SUB84(unaff_d9 / dVar21,0));
        unaff_d9 = (double)CONCAT44(extraout_s1,uVar6);
        uVar8 = in_fpscr & 0xfffffff | (uint)(unaff_d11 < unaff_d9) << 0x1f |
                (uint)(unaff_d11 == unaff_d9) << 0x1e;
        in_fpscr = uVar8 | (uint)(NAN(unaff_d11) || NAN(unaff_d9)) << 0x1c;
        bVar1 = (byte)(uVar8 >> 0x18);
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
        uVar13 = extraout_r1 - 1;
        piVar5 = piVar15 + local_b8 * 4;
        for (uVar8 = local_b8; uVar8 < uVar13; uVar8 = uVar8 + 1) {
          piVar5[3] = piVar5[7];
          piVar5[2] = piVar5[6];
          piVar5[1] = piVar5[5];
          *piVar5 = piVar5[4];
          piVar5 = piVar5 + 4;
        }
        if (local_b8 < uVar13) {
          local_b8 = uVar13;
        }
      }
      iVar4 = *(int *)((int)pdVar3 + 0x54);
      iVar12 = *piVar15;
      if ((iVar4 == 0) || (*(byte *)(iVar12 + 0x15) < *(byte *)(iVar4 + 0x15))) {
LAB_00013468:
        *(int *)((int)pdVar3 + 0x54) = iVar12;
        iVar10 = iVar12;
      }
      else {
        uVar8 = 1;
        while( true ) {
          if (uVar13 == uVar8) goto LAB_00013468;
          iVar10 = piVar15[uVar8 * 4];
          if (iVar4 == iVar10) break;
          uVar8 = uVar8 + 1;
        }
      }
      if (iVar10 == 0) goto LAB_000130f8;
      if (((int)(DAT_000d9a98 << 0x1b) < 0) || (iVar4 = FUN_00012b80(), iVar4 == 0))
      goto LAB_00012f84;
      if ((0 < iVar4) && (*(uint *)(pdVar2 + 0xe) < 5)) goto LAB_00012ed4;
      if ((2 < *(uint *)(pdVar2 + 7)) && (0 < iVar4)) {
        FUN_000974ac("want smaller interval: offset/jitter = %u",*(undefined4 *)(pdVar2 + 0xe));
      }
      iVar4 = (uint)*(byte *)((int)pdVar2 + 0x47) * -2;
      goto LAB_00012ed6;
    }
    if (2 < *(uint *)(pdVar3 + 7)) {
      FUN_000974ac("no valid datapoints%s",", no peer selected");
    }
    goto LAB_000130f8;
  }
  FUN_000974ac("reply from %s: peer is unsynced",*(undefined4 *)(param_1 + 4));
  dVar17 = 0.0;
  bVar1 = *(byte *)((int)DAT_000d9a80 + 0x47);
LAB_00012ed0:
  if (bVar1 < 9) {
LAB_00012ed4:
    iVar4 = 5;
LAB_00012ed6:
    FUN_0006b6ec(iVar4);
  }
LAB_00012f84:
  uVar8 = FUN_0006bb18(0x7fffffff);
  if ((1.0 <= ABS(dVar17)) && (0x7f < uVar8)) {
    uVar8 = 0x80;
  }
  FUN_0006b6cc(param_1 + 0x18,uVar8);
  return;
LAB_00013302:
  uVar8 = uVar8 + 1;
  if (local_bc <= uVar8 * 2) goto code_r0x0001330c;
  goto LAB_0001328e;
code_r0x0001330c:
  local_c0 = uVar9;
  if (2 < *(uint *)(pdVar3 + 7)) {
    FUN_000974ac("falsetickers:%d, candidates:%d%s",uVar8,local_bc,", no peer selected");
  }
LAB_000130f8:
  bVar1 = *(byte *)((int)pdVar2 + 0x47);
  goto LAB_00012ed0;
}

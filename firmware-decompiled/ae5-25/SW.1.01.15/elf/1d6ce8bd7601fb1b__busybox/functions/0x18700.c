// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_00017478、FUN_00018eb8、NAN，操作全局量 DAT_000a5200、DAT_000a5210，根据条件分支处理，包含循环遍历。
// 名称：FUN_00018700
// 地址：0x18700
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00018700(double *param_1,double *param_2,int param_3,int param_4,int param_5)

{
  double *pdVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  double *pdVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  double *pdVar16;
  uint in_fpscr;
  double dVar17;
  double dVar18;
  double dVar19;
  uint local_270 [20];
  double local_220 [20];
  double local_180 [20];
  double local_e0 [20];

  pdVar1 = param_1;
  if (-0x15 < param_3) {
    pdVar1 = (double *)(param_3 + -3);
  }
  iVar15 = *(int *)(&DAT_000a5200 + param_5 * 4);
  if (param_3 < -0x14) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)pdVar1 / 0x18;
  }
  iVar5 = param_4 + -1;
  param_3 = iVar3 * -0x18 + -0x18 + param_3;
  pdVar1 = local_220;
  for (iVar8 = 0; iVar8 <= iVar15 + iVar5; iVar8 = iVar8 + 1) {
    if ((iVar3 - iVar5) + iVar8 < 0) {
      dVar17 = 0.0;
    }
    else {
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)
                                            (&DAT_000a5210 + iVar8 * 4 + (iVar3 - iVar5) * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
    }
    *pdVar1 = dVar17;
    pdVar1 = pdVar1 + 1;
  }
  pdVar1 = local_220 + param_4;
  pdVar12 = local_e0;
  for (iVar8 = iVar5; (1 - param_4) + iVar8 <= iVar15; iVar8 = iVar8 + 1) {
    dVar17 = 0.0;
    pdVar11 = pdVar1;
    pdVar16 = param_1;
    for (iVar9 = 0; pdVar11 = pdVar11 + -1, iVar9 <= iVar5; iVar9 = iVar9 + 1) {
      dVar18 = *pdVar16;
      pdVar16 = pdVar16 + 1;
      dVar17 = dVar17 + dVar18 * *pdVar11;
    }
    pdVar1 = pdVar1 + 1;
    *pdVar12 = dVar17;
    pdVar12 = pdVar12 + 1;
  }
  iVar8 = iVar15;
  do {
    puVar7 = local_270;
    dVar17 = local_e0[iVar8];
    puVar2 = puVar7;
    iVar9 = iVar8;
    while (0 < iVar9) {
      iVar9 = iVar9 + -1;
      dVar19 = (double)VectorSignedToFloat((int)(longlong)(dVar17 * 5.9604644775390625e-08),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar18 = dVar17 - dVar19 * 16777216.0;
      dVar17 = dVar19 + local_e0[iVar9];
      *puVar2 = (uint)(longlong)dVar18;
      puVar2 = puVar2 + 1;
    }
    dVar17 = (double)FUN_00017478(SUB84(dVar17,0),(int)((ulonglong)dVar17 >> 0x20),param_3);
    dVar18 = (double)FUN_00018eb8(SUB84(dVar17 * 0.125,0),(int)((ulonglong)(dVar17 * 0.125) >> 0x20)
                                 );
    dVar17 = dVar17 - dVar18 * 8.0;
    uVar14 = (uint)(longlong)dVar17;
    dVar18 = (double)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = dVar17 - dVar18;
    if (param_3 < 1) {
      if (param_3 == 0) {
        iVar9 = (int)local_270[iVar8 + -1] >> 0x17;
        goto LAB_0001884c;
      }
      uVar13 = in_fpscr & 0xfffffff | (uint)(dVar17 < 0.5) << 0x1f;
      in_fpscr = uVar13 | (uint)NAN(dVar17) << 0x1c;
      if ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar9 = 2;
        goto LAB_00018850;
      }
      iVar9 = 0;
    }
    else {
      iVar9 = (int)local_270[iVar8 + -1] >> (0x18U - param_3 & 0xff);
      uVar14 = uVar14 + iVar9;
      uVar13 = local_270[iVar8 + -1] - (iVar9 << (0x18U - param_3 & 0xff));
      local_270[iVar8 + -1] = uVar13;
      iVar9 = (int)uVar13 >> (0x17U - param_3 & 0xff);
LAB_0001884c:
      if (0 < iVar9) {
LAB_00018850:
        uVar14 = uVar14 + 1;
        uVar13 = 0;
        for (iVar4 = 0; iVar4 < iVar8; iVar4 = iVar4 + 1) {
          uVar6 = *puVar7;
          if (uVar13 == 0) {
            uVar13 = uVar6;
            if (uVar6 != 0) {
              *puVar7 = 0x1000000 - uVar6;
              uVar13 = 1;
            }
          }
          else {
            *puVar7 = 0xffffff - uVar6;
          }
          puVar7 = puVar7 + 1;
        }
        if (0 < param_3) {
          if (param_3 == 1) {
            uVar6 = local_270[iVar8 + -1] & 0x7fffff;
          }
          else {
            if (param_3 != 2) goto LAB_0001886e;
            uVar6 = local_270[iVar8 + -1] & 0x3fffff;
          }
          local_270[iVar8 + -1] = uVar6;
        }
LAB_0001886e:
        if ((iVar9 == 2) && (dVar17 = 1.0 - dVar17, uVar13 != 0)) {
          dVar18 = (double)FUN_00017478(0,0x3ff00000,param_3);
          dVar17 = dVar17 - dVar18;
        }
      }
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if (dVar17 != 0.0) {
      dVar17 = (double)FUN_00017478(SUB84(dVar17,0),(int)((ulonglong)dVar17 >> 0x20),-param_3);
      uVar13 = in_fpscr & 0xfffffff | (uint)(dVar17 < 16777216.0) << 0x1f;
      in_fpscr = uVar13 | (uint)NAN(dVar17) << 0x1c;
      if ((byte)(uVar13 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
        param_3 = param_3 + 0x18;
        uVar13 = (uint)(longlong)(dVar17 * 5.9604644775390625e-08);
        dVar18 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
        local_270[iVar8] = (uint)(longlong)(dVar17 - dVar18 * 16777216.0);
        local_270[iVar8 + 1] = uVar13;
        iVar8 = iVar8 + 1;
      }
      else {
        local_270[iVar8] = (uint)(longlong)dVar17;
      }
      goto LAB_00018906;
    }
    uVar13 = 0;
    iVar10 = iVar8 + -1;
    for (iVar4 = iVar10; iVar15 <= iVar4; iVar4 = iVar4 + -1) {
      uVar13 = uVar13 | local_270[iVar4];
    }
    if (uVar13 != 0) {
      for (; param_3 = param_3 + -0x18, iVar8 = iVar10, local_270[iVar10] == 0; iVar10 = iVar10 + -1
          ) {
      }
LAB_00018906:
      dVar17 = (double)FUN_00017478(0,0x3ff00000,param_3);
      iVar3 = iVar8;
      while (-1 < iVar3) {
        pdVar1 = local_e0 + iVar3;
        puVar7 = local_270 + iVar3;
        iVar3 = iVar3 + -1;
        dVar18 = (double)VectorSignedToFloat(*puVar7,(byte)(in_fpscr >> 0x16) & 3);
        dVar18 = dVar18 * dVar17;
        dVar17 = dVar17 * 5.9604644775390625e-08;
        *pdVar1 = dVar18;
      }
      iVar5 = 0;
      for (iVar3 = iVar8; -1 < iVar3; iVar3 = iVar3 + -1) {
        pdVar12 = (double *)&DAT_000a28d8;
        pdVar1 = local_e0 + iVar3;
        dVar17 = 0.0;
        for (iVar4 = 0; (iVar4 <= iVar15 && (iVar4 <= iVar5)); iVar4 = iVar4 + 1) {
          dVar19 = *pdVar12;
          pdVar12 = pdVar12 + 1;
          dVar18 = *pdVar1;
          pdVar1 = pdVar1 + 1;
          dVar17 = dVar17 + dVar19 * dVar18;
        }
        pdVar1 = local_180 + iVar5;
        iVar5 = iVar5 + 1;
        *pdVar1 = dVar17;
      }
      if (param_5 < 3) {
        if (param_5 < 1) {
          if (param_5 == 0) {
            dVar17 = 0.0;
            for (; -1 < iVar8; iVar8 = iVar8 + -1) {
              dVar17 = dVar17 + local_180[iVar8];
            }
            if (iVar9 != 0) {
              dVar17 = -dVar17;
            }
            *param_2 = dVar17;
          }
        }
        else {
          dVar17 = 0.0;
          for (iVar15 = iVar8; -1 < iVar15; iVar15 = iVar15 + -1) {
            dVar17 = dVar17 + local_180[iVar15];
          }
          if (iVar9 == 0) {
            dVar18 = dVar17;
          }
          else {
            dVar18 = -dVar17;
          }
          *param_2 = dVar18;
          pdVar1 = local_180;
          local_180[0] = local_180[0] - dVar17;
          for (iVar15 = 1; pdVar1 = pdVar1 + 1, iVar15 <= iVar8; iVar15 = iVar15 + 1) {
            local_180[0] = local_180[0] + *pdVar1;
          }
          if (iVar9 != 0) {
            local_180[0] = -local_180[0];
          }
          param_2[1] = local_180[0];
        }
      }
      else if (param_5 == 3) {
        pdVar1 = local_180 + iVar8;
        for (iVar15 = iVar8; pdVar12 = pdVar1 + -1, 0 < iVar15; iVar15 = iVar15 + -1) {
          dVar17 = *pdVar12;
          dVar18 = dVar17 + *pdVar1;
          *pdVar12 = dVar18;
          *pdVar1 = (dVar17 - dVar18) + *pdVar1;
          pdVar1 = pdVar12;
        }
        pdVar1 = local_180 + iVar8;
        for (iVar15 = iVar8; pdVar12 = pdVar1 + -1, 1 < iVar15; iVar15 = iVar15 + -1) {
          dVar17 = *pdVar12;
          dVar18 = dVar17 + *pdVar1;
          *pdVar12 = dVar18;
          *pdVar1 = (dVar17 - dVar18) + *pdVar1;
          pdVar1 = pdVar12;
        }
        dVar17 = 0.0;
        for (; 1 < iVar8; iVar8 = iVar8 + -1) {
          dVar17 = dVar17 + local_180[iVar8];
        }
        if (iVar9 == 0) {
          *param_2 = local_180[0];
          param_2[1] = local_180[1];
        }
        else {
          dVar17 = -dVar17;
          *param_2 = -local_180[0];
          param_2[1] = -local_180[1];
        }
        param_2[2] = dVar17;
      }
      return uVar14 & 7;
    }
    iVar9 = 1;
    puVar7 = local_270 + iVar15;
    while (puVar7 = puVar7 + -1, *puVar7 == 0) {
      iVar9 = iVar9 + 1;
    }
    pdVar1 = local_220 + iVar8 + param_4;
    iVar9 = iVar8 + iVar9;
    iVar4 = iVar8;
    while (iVar4 = iVar4 + 1, iVar8 = iVar9, iVar4 <= iVar9) {
      iVar8 = 0;
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(&DAT_000a5210 + iVar4 * 4 + iVar3 * 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
      *pdVar1 = dVar17;
      pdVar1 = pdVar1 + 1;
      dVar17 = 0.0;
      pdVar11 = param_1;
      pdVar12 = pdVar1;
      for (; iVar8 <= iVar5; iVar8 = iVar8 + 1) {
        dVar18 = *pdVar11;
        pdVar11 = pdVar11 + 1;
        pdVar12 = pdVar12 + -1;
        dVar17 = dVar17 + dVar18 * *pdVar12;
      }
      local_e0[iVar4] = dVar17;
    }
  } while( true );
}

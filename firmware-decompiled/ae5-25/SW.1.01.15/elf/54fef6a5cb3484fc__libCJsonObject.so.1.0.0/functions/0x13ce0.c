// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、FUN_00013a84、FUN_000139e8、VectorSignedToFloat、pow，使用字符串 "null"，并访问全局量 DAT_0002a104，根据条件分支处理。
// 名称：FUN_00013ce0
// 地址：0x13ce0
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

byte * FUN_00013ce0(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint in_fpscr;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 uVar19;
  longlong lVar20;

  if (param_2 == (byte *)0x0) {
    return (byte *)0x0;
  }
  iVar2 = strncmp((char *)param_2,"null",4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    return param_2 + 4;
  }
  iVar2 = strncmp((char *)param_2,"false",5);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    return param_2 + 5;
  }
  iVar2 = strncmp((char *)param_2,"true",4);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x18) = 1;
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return param_2 + 4;
  }
  uVar9 = (uint)*param_2;
  if (uVar9 == 0x22) {
    pbVar10 = (byte *)FUN_00013a84(param_1 + 0xc,param_1 + 0x10,param_2,param_4);
    return pbVar10;
  }
  uVar3 = uVar9 - 0x30;
  bVar14 = 0x2c < uVar9;
  bVar12 = uVar9 == 0x2d;
  if (!bVar12) {
    bVar14 = 8 < uVar3;
  }
  bVar13 = uVar3 == 9;
  if (!bVar14 || (bVar12 || bVar13)) {
    uVar3 = 1;
  }
  if (bVar14 && (!bVar12 && !bVar13)) {
    if (uVar9 == 0x5b) {
      *(undefined4 *)(param_1 + 0xc) = 6;
      pbVar10 = param_2 + 1;
      bVar1 = param_2[1];
      while (bVar1 - 1 < 0x20) {
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
      }
      if (bVar1 != 0x5d) {
        piVar4 = (int *)FUN_000139e8();
        *(int **)(param_1 + 8) = piVar4;
        if (piVar4 != (int *)0x0) {
          bVar1 = *pbVar10;
          while (bVar1 - 1 < 0x20) {
            pbVar10 = pbVar10 + 1;
            bVar1 = *pbVar10;
          }
          pbVar6 = (byte *)FUN_00013ce0(piVar4,pbVar10);
          if (pbVar6 != (byte *)0x0) {
            do {
              pbVar10 = pbVar6;
              uVar9 = (uint)*pbVar10;
              pbVar6 = pbVar10 + 1;
            } while (uVar9 - 1 < 0x20);
            while (uVar9 == 0x2c) {
              piVar5 = (int *)FUN_000139e8();
              if (piVar5 == (int *)0x0) {
                return (byte *)0x0;
              }
              *piVar4 = (int)piVar5;
              pbVar6 = pbVar10 + 1;
              piVar5[1] = (int)piVar4;
              bVar1 = pbVar10[1];
              while (bVar1 - 1 < 0x20) {
                pbVar6 = pbVar6 + 1;
                bVar1 = *pbVar6;
              }
              pbVar6 = (byte *)FUN_00013ce0(piVar5);
              if (pbVar6 == (byte *)0x0) {
                return (byte *)0x0;
              }
              do {
                pbVar10 = pbVar6;
                uVar9 = (uint)*pbVar10;
                pbVar6 = pbVar10 + 1;
                piVar4 = piVar5;
              } while (uVar9 - 1 < 0x20);
            }
            if (uVar9 != 0x5d) {
              DAT_0002a104 = pbVar10;
              return (byte *)0x0;
            }
            goto LAB_00013fd2;
          }
        }
        return (byte *)0x0;
      }
    }
    else {
      if (uVar9 != 0x7b) {
        DAT_0002a104 = param_2;
        return (byte *)0x0;
      }
      *(undefined4 *)(param_1 + 0xc) = 7;
      pbVar10 = param_2 + 1;
      bVar1 = param_2[1];
      while (bVar1 - 1 < 0x20) {
        pbVar10 = pbVar10 + 1;
        bVar1 = *pbVar10;
      }
      if (bVar1 != 0x7d) {
        piVar4 = (int *)FUN_000139e8();
        *(int **)(param_1 + 8) = piVar4;
        if (piVar4 == (int *)0x0) {
          return (byte *)0x0;
        }
        bVar1 = *pbVar10;
        while (bVar1 - 1 < 0x20) {
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar10;
        }
        pbVar10 = (byte *)FUN_00013a84(piVar4 + 3,piVar4 + 4,pbVar10);
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        do {
          pbVar6 = pbVar10;
          pbVar10 = pbVar6 + 1;
        } while (*pbVar6 - 1 < 0x20);
        iVar2 = piVar4[4];
        piVar4[4] = 0;
        piVar4[0xb] = iVar2;
        if (*pbVar6 != 0x3a) {
          DAT_0002a104 = pbVar6;
          return (byte *)0x0;
        }
        pbVar10 = pbVar6 + 1;
        bVar1 = pbVar6[1];
        while (bVar1 - 1 < 0x20) {
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar10;
        }
        pbVar10 = (byte *)FUN_00013ce0(piVar4);
        if (pbVar10 == (byte *)0x0) {
          return (byte *)0x0;
        }
        do {
          pbVar6 = pbVar10;
          uVar9 = (uint)*pbVar6;
          pbVar10 = pbVar6 + 1;
        } while (uVar9 - 1 < 0x20);
        while( true ) {
          if (uVar9 != 0x2c) {
            if (uVar9 == 0x7d) {
              return pbVar6 + 1;
            }
            DAT_0002a104 = pbVar6;
            return (byte *)0x0;
          }
          piVar5 = (int *)FUN_000139e8();
          if (piVar5 == (int *)0x0) {
            return (byte *)0x0;
          }
          *piVar4 = (int)piVar5;
          pbVar10 = pbVar6 + 1;
          piVar5[1] = (int)piVar4;
          bVar1 = pbVar6[1];
          while (bVar1 - 1 < 0x20) {
            pbVar10 = pbVar10 + 1;
            bVar1 = *pbVar10;
          }
          pbVar10 = (byte *)FUN_00013a84(piVar5 + 3,piVar5 + 4);
          if (pbVar10 == (byte *)0x0) {
            return (byte *)0x0;
          }
          do {
            pbVar6 = pbVar10;
            pbVar10 = pbVar6 + 1;
          } while (*pbVar6 - 1 < 0x20);
          iVar2 = piVar5[4];
          piVar5[4] = 0;
          piVar5[0xb] = iVar2;
          if (*pbVar6 != 0x3a) {
            DAT_0002a104 = pbVar6;
            return (byte *)0x0;
          }
          pbVar10 = pbVar6 + 1;
          bVar1 = pbVar6[1];
          while (bVar1 - 1 < 0x20) {
            pbVar10 = pbVar10 + 1;
            bVar1 = *pbVar10;
          }
          pbVar10 = (byte *)FUN_00013ce0(piVar5);
          if (pbVar10 == (byte *)0x0) break;
          do {
            pbVar6 = pbVar10;
            uVar9 = (uint)*pbVar6;
            pbVar10 = pbVar6 + 1;
            piVar4 = piVar5;
          } while (uVar9 - 1 < 0x20);
        }
        return (byte *)0x0;
      }
    }
LAB_00013fd2:
    return pbVar10 + 1;
  }
  iVar2 = 1;
  *(undefined4 *)(param_1 + 0x28) = 1;
  uVar9 = (uint)*param_2;
  if (uVar9 == 0x2d) {
    iVar2 = -1;
    dVar18 = -1.0;
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    param_2 = param_2 + 1;
    uVar9 = (uint)*param_2;
  }
  else {
    dVar18 = 1.0;
  }
  dVar16 = 0.0;
  if (uVar9 == 0x30) {
    uVar9 = (uint)param_2[1];
    param_2 = param_2 + 1;
  }
  if (uVar9 - 0x31 < 9) {
    uVar8 = uVar9 - 0x30;
    do {
      param_2 = param_2 + 1;
      uVar9 = (uint)*param_2;
      dVar17 = (double)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
      dVar16 = dVar17 + dVar16 * 10.0;
      uVar8 = uVar9 - 0x30;
    } while ((uVar9 - 0x30 & 0xff) < 10);
  }
  if (uVar9 == 0x2e) {
    pbVar10 = param_2 + 1;
    if (9 < (*pbVar10 - 0x30 & 0xff)) goto LAB_00013e64;
    param_2 = param_2 + 1;
    dVar17 = 0.0;
    uVar9 = *pbVar10 - 0x30;
    do {
      param_2 = param_2 + 1;
      uVar3 = *param_2 - 0x30;
      dVar15 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      dVar16 = dVar15 + dVar16 * 10.0;
      dVar17 = dVar17 - 1.0;
      uVar9 = uVar3;
    } while ((uVar3 & 0xff) < 10);
    if ((*param_2 & 0xdf) == 0x45) {
      in_fpscr = in_fpscr & 0xfffffff;
      uVar3 = (uint)(dVar17 == 0.0);
      goto LAB_00013de2;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    iVar11 = 1;
    iVar7 = 0;
    uVar3 = (uint)(dVar17 == 0.0);
  }
  else {
    dVar17 = 0.0;
    if ((uVar9 & 0xdf) != 0x45) goto LAB_00013e64;
LAB_00013de2:
    uVar9 = (uint)param_2[1];
    if (uVar9 == 0x2b) {
      uVar9 = (uint)param_2[2];
      iVar11 = 1;
      param_2 = param_2 + 2;
    }
    else if (uVar9 == 0x2d) {
      uVar9 = (uint)param_2[2];
      param_2 = param_2 + 2;
      iVar11 = -1;
    }
    else {
      param_2 = param_2 + 1;
      iVar11 = 1;
    }
    uVar9 = uVar9 - 0x30;
    iVar7 = 0;
    if ((uVar9 & 0xff) < 10) {
      do {
        param_2 = param_2 + 1;
        iVar7 = iVar7 * 10 + uVar9;
        uVar9 = *param_2 - 0x30;
      } while ((uVar9 & 0xff) < 10);
      if (iVar7 != 0) {
        uVar3 = 0;
      }
    }
  }
  if (uVar3 == 0) {
    dVar15 = (double)VectorSignedToFloat(iVar11 * iVar7,(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = pow(10.0,dVar15 + dVar17);
    dVar17 = dVar18 * dVar16 * dVar17;
    *(double *)(param_1 + 0x20) = dVar17;
    uVar19 = __aeabi_d2lz(SUB84(dVar17,0),(int)((ulonglong)dVar17 >> 0x20));
    *(undefined8 *)(param_1 + 0x18) = uVar19;
    *(undefined4 *)(param_1 + 0xc) = 4;
    return param_2;
  }
LAB_00013e64:
  *(double *)(param_1 + 0x20) = dVar18 * dVar16;
  lVar20 = __aeabi_d2lz(SUB84(dVar16,0),(int)((ulonglong)dVar16 >> 0x20));
  *(undefined4 *)(param_1 + 0xc) = 3;
  *(longlong *)(param_1 + 0x18) = lVar20 * iVar2;
  return param_2;
}

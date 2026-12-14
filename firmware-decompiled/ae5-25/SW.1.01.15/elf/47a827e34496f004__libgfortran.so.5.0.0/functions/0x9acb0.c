// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 ABS、snprintf、FUN_0009a2c8、FUN_00099b1c、NAN，使用字符串 "%+-#.*f"，并访问全局量 DAT_000c49b0，根据条件分支处理。
// 名称：FUN_0009acb0
// 地址：0x9acb0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0009acb0(int param_1,uint *param_2,double *param_3,int param_4,int param_5,char *param_6,
                 int param_7,size_t param_8,undefined4 param_9,undefined4 param_10)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  float extraout_s11;
  float extraout_s11_00;
  float fVar19;
  double param4;
  float fVar20;
  double param4_00;
  double param4_01;
  float fVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  uint local_70;
  uint local_6c;
  undefined4 local_4c [4];
  uint local_3c;
  int local_38;
  uint local_34;

  if (param_4 == 4) {
    fVar18 = *(float *)param_3;
    uVar11 = (uint)fVar18 & 0x80000000;
    if (ABS(fVar18) <= 3.4028235e+38) {
      if (uVar11 != 0) {
        fVar18 = -fVar18;
      }
      if (*param_2 != 0x20) {
        if (*param_2 == 0x1c) {
          pcVar7 = "%+-#.*f";
        }
        else {
          pcVar7 = "%+-#.*e";
        }
        iVar2 = snprintf(param_6,param_8,pcVar7,param_7,(double)fVar18);
        FUN_0009a2c8(param_1,param_2,param_6,param_8,iVar2,param_7,uVar11,fVar18 == 0.0,0,param_9,
                     param_10);
        return;
      }
      uVar8 = param_2[6];
      uVar12 = param_2[5];
      local_70 = param_2[4];
      iVar2 = *(int *)(*(int *)(param_1 + 0x9c) + 0x84);
      uVar9 = *(undefined4 *)(param_1 + 0xb0);
      if (iVar2 == 3) {
        fVar21 = 1.0;
        if (uVar11 == 0) {
          fVar21 = 0.0;
        }
      }
      else if (iVar2 == 4) {
        fVar21 = 1.0;
      }
      else {
        fVar21 = 0.5;
        if (iVar2 == 1) {
          fVar21 = 0.0;
        }
      }
      if (uVar12 == 0) {
        fVar20 = 1.0;
      }
      else {
        iVar2 = 0;
        fVar20 = 1.0;
        do {
          iVar2 = iVar2 + 1;
          fVar20 = fVar20 * 10.0;
        } while (iVar2 != (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f));
        if ((int)uVar12 < 0) {
          fVar20 = 1.0 / fVar20;
        }
      }
      fVar19 = 1.0 - fVar21 / fVar20;
      if ((((0.0 < fVar18) && ((fVar18 < fVar19 * 0.1 || (fVar20 - fVar18 <= fVar21)))) ||
          ((fVar18 == 0.0 && ((DAT_000c49b0 & 0x90) == 0)))) || (uVar12 == 0)) {
        local_38 = uVar12 - param_5;
        iVar2 = 0;
        local_4c[0] = 0x1d;
        local_3c = local_70;
        local_34 = uVar8;
        uVar3 = FUN_00099b1c(param_1 + 0x9c,param_1 + 0xb0,0x1d,local_38,4);
        pcVar7 = "%+-#.*e";
        fVar21 = extraout_s11;
      }
      else {
        uVar16 = uVar12 + 1;
        if ((int)uVar16 < 0) {
          uVar15 = 0;
        }
        else {
          uVar14 = 0;
          uVar15 = 0;
          uVar13 = uVar16;
          do {
            uVar10 = (int)(uVar15 + uVar13) / 2;
            uVar6 = uVar10 - 1;
            if (uVar6 == 0) {
              fVar21 = 1.0;
            }
            else {
              fVar21 = 1.0;
              iVar2 = 0;
              do {
                iVar2 = iVar2 + 1;
                fVar21 = fVar21 * 10.0;
              } while (iVar2 != (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f));
              if ((int)uVar6 < 0) {
                fVar21 = 1.0 / fVar21;
              }
            }
            fVar21 = fVar19 * fVar21;
            if (fVar21 <= fVar18) {
              if (fVar18 <= fVar21) {
                uVar15 = uVar10 + 1;
                goto LAB_0009b262;
              }
              uVar15 = uVar10 + 1;
              if (uVar15 == uVar16) goto LAB_0009b262;
              uVar14 = uVar10;
            }
            else {
              if (uVar14 + 1 == uVar10) break;
              uVar16 = uVar10;
              uVar13 = uVar6;
            }
          } while ((int)uVar15 <= (int)uVar13);
          uVar15 = uVar10;
        }
LAB_0009b262:
        iVar2 = 4;
        if (0 < (int)uVar8) {
          iVar2 = uVar8 + 2;
        }
        if ((int)local_70 <= iVar2) {
          iVar2 = local_70 - 1;
        }
        if (*(char *)(param_1 + 0xc9) < '\0') {
          iVar2 = 0;
        }
        else {
          local_70 = local_70 - iVar2;
        }
        if (fVar18 == 0.0) {
          local_38 = uVar12 - 1;
        }
        else {
          local_38 = 1 - (uVar15 - uVar12);
        }
        local_3c = local_70;
        local_4c[0] = 0x1c;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        uVar3 = FUN_00099b1c(param_1 + 0x9c,(undefined4 *)(param_1 + 0xb0),0x1c,local_38,4);
        pcVar7 = "%+-#.*f";
        fVar21 = extraout_s11_00;
      }
      iVar4 = snprintf(param_6,param_8,pcVar7,uVar3,(double)fVar21);
      FUN_0009a2c8(param_1,local_4c,param_6,param_8,iVar4,uVar3,uVar11,fVar18 == 0.0,iVar2,param_9,
                   param_10);
      *(undefined4 *)(param_1 + 0xb0) = uVar9;
      return;
    }
    uVar8 = *param_2;
    bVar17 = 0x16 < uVar8;
    if (uVar8 != 0x17) {
      bVar17 = uVar8 != 0x1a;
    }
    if (bVar17 && (uVar8 != 0x17 && uVar8 != 0x1b)) {
      bVar17 = NAN(fVar18);
      goto LAB_0009ae2c;
    }
  }
  else {
    if (param_4 != 8) {
                    /* WARNING: Subroutine does not return */
      FUN_00023b80(0,"bad real kind");
    }
    param4 = *param_3;
    uVar1 = (ulonglong)param4 & 0x8000000000000000;
    uVar11 = (uint)((ulonglong)param4 >> 0x20) & 0x80000000;
    if (ABS(param4) <= 1.79769313486232e+308) {
      if (((ulonglong)param4 & 0x8000000000000000) != 0) {
        param4 = -param4;
      }
      if (*param_2 != 0x20) {
        if (*param_2 == 0x1c) {
          iVar2 = snprintf(param_6,param_8,"%+-#.*f",param_7,param4);
        }
        else {
          iVar2 = snprintf(param_6,param_8,"%+-#.*e",param_7,param4);
        }
        FUN_0009a2c8(param_1,param_2,param_6,param_8,iVar2,param_7,uVar11,param4 == 0.0,0,param_9,
                     param_10);
        return;
      }
      uVar8 = param_2[6];
      uVar12 = param_2[5];
      local_6c = param_2[4];
      iVar2 = *(int *)(*(int *)(param_1 + 0x9c) + 0x84);
      uVar9 = *(undefined4 *)(param_1 + 0xb0);
      if (iVar2 == 3) {
        dVar24 = 1.0;
        if (uVar1 == 0) {
          dVar24 = 0.0;
        }
      }
      else if (iVar2 == 4) {
        dVar24 = 1.0;
      }
      else {
        dVar24 = 0.5;
        if (iVar2 == 1) {
          dVar24 = 0.0;
        }
      }
      if (uVar12 == 0) {
        dVar22 = 1.0;
      }
      else {
        iVar2 = 0;
        dVar22 = 1.0;
        do {
          iVar2 = iVar2 + 1;
          dVar22 = dVar22 * 10.0;
        } while (iVar2 != (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f));
        if ((int)uVar12 < 0) {
          dVar22 = 1.0 / dVar22;
        }
      }
      dVar23 = 1.0 - dVar24 / dVar22;
      if (((0.0 < param4) && ((param4 < dVar23 * 0.1 || (dVar22 - param4 <= dVar24)))) ||
         (((param4 == 0.0 && ((DAT_000c49b0 & 0x90) == 0)) || (uVar12 == 0)))) {
        iVar2 = 0;
        local_38 = uVar12 - param_5;
        local_4c[0] = 0x1d;
        local_3c = local_6c;
        local_34 = uVar8;
        iVar4 = FUN_00099b1c(param_1 + 0x9c,param_1 + 0xb0,0x1d,local_38,8);
        iVar5 = snprintf(param_6,param_8,"%+-#.*e",iVar4,param4_00);
      }
      else {
        uVar16 = uVar12 + 1;
        if ((int)uVar16 < 0) {
          uVar15 = 0;
        }
        else {
          uVar13 = 0;
          uVar15 = 0;
          uVar14 = uVar16;
          do {
            uVar10 = (int)(uVar15 + uVar14) / 2;
            uVar6 = uVar10 - 1;
            if (uVar6 == 0) {
              dVar24 = 1.0;
            }
            else {
              dVar24 = 1.0;
              iVar2 = 0;
              do {
                iVar2 = iVar2 + 1;
                dVar24 = dVar24 * 10.0;
              } while (iVar2 != (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f));
              if ((int)uVar6 < 0) {
                dVar24 = 1.0 / dVar24;
              }
            }
            dVar24 = dVar23 * dVar24;
            if (dVar24 <= param4) {
              if (param4 <= dVar24) {
                uVar15 = uVar10 + 1;
                goto LAB_0009b13a;
              }
              uVar15 = uVar10 + 1;
              if (uVar15 == uVar16) goto LAB_0009b13a;
              uVar13 = uVar10;
            }
            else {
              if (uVar13 + 1 == uVar10) break;
              uVar16 = uVar10;
              uVar14 = uVar6;
            }
          } while ((int)uVar15 <= (int)uVar14);
          uVar15 = uVar10;
        }
LAB_0009b13a:
        if ((int)uVar8 < 1) {
          iVar2 = 4;
        }
        else {
          iVar2 = uVar8 + 2;
        }
        if ((int)local_6c <= iVar2) {
          iVar2 = local_6c - 1;
        }
        if (*(char *)(param_1 + 0xc9) < '\0') {
          iVar2 = 0;
        }
        else {
          local_6c = local_6c - iVar2;
        }
        if (param4 != 0.0) {
          uVar12 = uVar15 - uVar12;
        }
        *(undefined4 *)(param_1 + 0xb0) = 0;
        local_3c = local_6c;
        local_4c[0] = 0x1c;
        if (param4 != 0.0) {
          local_38 = 1 - uVar12;
        }
        else {
          local_38 = uVar12 - 1;
        }
        iVar4 = FUN_00099b1c(param_1 + 0x9c,(undefined4 *)(param_1 + 0xb0),0x1c,local_38,8);
        iVar5 = snprintf(param_6,param_8,"%+-#.*f",iVar4,param4_01);
      }
      FUN_0009a2c8(param_1,local_4c,param_6,param_8,iVar5,iVar4,uVar11,param4 == 0.0,iVar2,param_9,
                   param_10);
      *(undefined4 *)(param_1 + 0xb0) = uVar9;
      return;
    }
    uVar8 = *param_2;
    bVar17 = 0x16 < uVar8;
    if (uVar8 != 0x17) {
      bVar17 = uVar8 != 0x1a;
    }
    if (bVar17 && (uVar8 != 0x17 && uVar8 != 0x1b)) {
      bVar17 = NAN(param4);
LAB_0009ae2c:
      FUN_0009a188(param_1,param_2 + 4,bVar17,uVar11,CONCAT44(param_10,param_9));
      return;
    }
  }
  return;
}

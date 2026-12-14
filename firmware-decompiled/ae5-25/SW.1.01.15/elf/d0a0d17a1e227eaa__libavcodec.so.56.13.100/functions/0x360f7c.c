// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00361346，根据条件分支处理。
// 名称：FUN_00360f7c
// 地址：0x360f7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00360f7c(int param_1,int *param_2,int *param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int local_68;
  int local_64;
  int local_60;
  int local_54;
  int local_48;
  int local_30;

  if (*(int *)(param_1 + 0x2cf4) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","!v->field_mode","libavcodec/vc1_pred.c",0x2b9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar13 = *(int *)(param_1 + 0x1e78);
  iVar14 = *(int *)(param_1 + 0x1e7c);
  *param_2 = *param_2 << (1U - *(int *)(param_1 + 0x164c) & 0xff);
  *param_3 = *param_3 << (1U - *(int *)(param_1 + 0x164c) & 0xff);
  param_2[1] = param_2[1] << (1U - *(int *)(param_1 + 0x164c) & 0xff);
  param_3[1] = param_3[1] << (1U - *(int *)(param_1 + 0x164c) & 0xff);
  iVar17 = *(int *)(param_1 + 0x10c0);
  if (*(int *)(param_1 + 0x10b8) != 0) {
    iVar14 = *(int *)(param_1 + 0x660);
    iVar13 = *(int *)(param_1 + 0x664);
    *(undefined2 *)(iVar13 + iVar17 * 4 + 2) = 0;
    *(undefined2 *)(iVar13 + iVar17 * 4) = 0;
    *(undefined2 *)(iVar17 * 4 + iVar14 + 2) = 0;
    *(undefined2 *)(iVar14 + iVar17 * 4) = 0;
    return;
  }
  iVar8 = *(int *)(param_1 + 0x2d0);
  if ((param_4 != 0) && (*(int *)(*(int *)(param_1 + 0x71c) + 0x70) != 0)) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x18,"Mixed frame/field direct mode not supported\n");
  }
  iVar19 = iVar17 * 4;
  iVar21 = (int)*(short *)(*(int *)(param_1 + 0x4b4) + iVar17 * 4);
  iVar1 = (int)*(short *)(param_1 + 0x1fd6);
  iVar3 = (int)*(short *)(*(int *)(param_1 + 0x4b4) + iVar19 + 2);
  if (*(int *)(param_1 + 0x164c) == 0) {
    iVar7 = (iVar21 * iVar1 + iVar21 * -0x100 + 0xff >> 9) << 1;
    iVar2 = (iVar1 * iVar3 + 0xff >> 9) << 1;
    local_68 = (iVar21 * iVar1 + 0xff >> 9) << 1;
    local_54 = (iVar1 * iVar3 + iVar3 * -0x100 + 0xff >> 9) << 1;
  }
  else {
    iVar7 = iVar21 * iVar1 + iVar21 * -0x100 + 0x80 >> 8;
    iVar2 = iVar1 * iVar3 + 0x80 >> 8;
    local_68 = iVar21 * iVar1 + 0x80 >> 8;
    local_54 = iVar1 * iVar3 + iVar3 * -0x100 + 0x80 >> 8;
  }
  iVar1 = *(int *)(param_1 + 0x2c4);
  iVar9 = *(int *)(param_1 + 0x10ac);
  iVar3 = iVar1 * 0x40 + -4;
  iVar18 = iVar9 * -0x40 + -0x3c;
  iVar21 = iVar3 + iVar9 * -0x40;
  if (local_68 < iVar18) {
    local_68 = iVar18;
  }
  else {
    if (iVar21 <= local_68) {
      local_68 = iVar21;
    }
  }
  iVar4 = *(int *)(param_1 + 0x2c8);
  iVar15 = *(int *)(param_1 + 0x10b0);
  *(int *)(param_1 + 0xdd0) = local_68;
  local_48 = iVar15 * 0x40;
  iVar5 = iVar4 * 0x40 + -4;
  iVar20 = iVar15 * -0x40 + -0x3c;
  iVar6 = iVar5 + iVar15 * -0x40;
  if (iVar2 < iVar20) {
    iVar2 = iVar20;
  }
  else if (iVar6 <= iVar2) {
    iVar2 = iVar6;
  }
  *(int *)(param_1 + 0xdd4) = iVar2;
  if (iVar7 < iVar18) {
    iVar7 = iVar18;
  }
  else if (iVar21 <= iVar7) {
    iVar7 = iVar21;
  }
  *(int *)(param_1 + 0xdf0) = iVar7;
  if (local_54 < iVar20) {
    local_54 = iVar20;
  }
  else if (iVar6 <= local_54) {
    local_54 = iVar6;
  }
  *(int *)(param_1 + 0xdf4) = local_54;
  if (param_4 != 0) {
    iVar13 = *(int *)(param_1 + 0x660);
    iVar14 = *(int *)(param_1 + 0x664);
    *(short *)(iVar13 + iVar17 * 4) = (short)local_68;
    *(short *)(iVar13 + iVar19 + 2) = (short)iVar2;
    *(short *)(iVar14 + iVar17 * 4) = (short)iVar7;
    *(short *)(iVar14 + iVar19 + 2) = (short)local_54;
    return;
  }
  if (param_5 - 1 < 2) {
    local_54 = *(int *)(param_1 + 0x660);
    psVar10 = (short *)(iVar19 + -8 + local_54);
    if (iVar9 == iVar1 + -1) {
      iVar7 = -2;
    }
    else {
      iVar7 = 2;
    }
    if (iVar9 == 0) {
      iVar2 = *(int *)(param_1 + 0x16e0);
      psVar10[1] = 0;
      *psVar10 = 0;
      if (iVar2 == 0) goto LAB_00361346;
      if (2 < *(int *)(param_1 + 0x1e3c)) {
        iVar22 = 0;
        iVar7 = 0;
        iVar2 = 0;
        iVar11 = local_48;
        goto LAB_0036131e;
      }
      iVar12 = iVar15 << 5;
      iVar23 = iVar1 * 0x20 + -4;
      local_30 = iVar4 * 0x20 + -4;
      iVar2 = 0;
      iVar22 = 0;
      iVar7 = 0;
      iVar11 = 0;
      local_68 = iVar12;
LAB_00361484:
      if (iVar12 < -0x1c) {
        iVar12 = -0x1c;
        iVar7 = -0x1c - local_68;
      }
      if (iVar23 < iVar22) {
        iVar2 = iVar23 - iVar11;
      }
      if (local_30 < iVar12) {
        iVar7 = local_30 - local_68;
      }
    }
    else {
      if (*(int *)(param_1 + 0x16e0) == 0) {
LAB_00361346:
        iVar22 = iVar17 + iVar8 * -2;
        iVar11 = local_54 + iVar22 * 4;
        if (iVar1 == 1) {
          iVar7 = (int)*(short *)(iVar11 + 2);
          iVar2 = (int)*(short *)(local_54 + iVar22 * 4);
        }
        else {
          iVar23 = (int)*psVar10;
          iVar12 = (int)*(short *)(local_54 + iVar22 * 4);
          iVar2 = (int)*(short *)(local_54 + (iVar7 + iVar22) * 4);
          if (iVar2 < iVar12) {
            if ((iVar2 < iVar23) && (iVar2 = iVar12, iVar23 <= iVar12)) {
              iVar2 = iVar23;
            }
          }
          else if ((iVar23 < iVar2) && (iVar2 = iVar12, iVar12 < iVar23)) {
            iVar2 = iVar23;
          }
          iVar11 = (int)*(short *)(iVar11 + 2);
          iVar7 = (int)*(short *)(local_54 + (iVar7 + iVar22) * 4 + 2);
          iVar22 = (int)psVar10[1];
          if (iVar7 < iVar11) {
            if ((iVar7 < iVar22) && (iVar7 = iVar11, iVar22 <= iVar11)) {
              iVar7 = iVar22;
            }
          }
          else if ((iVar22 < iVar7) && (iVar7 = iVar11, iVar11 < iVar22)) {
            iVar7 = iVar22;
          }
        }
      }
      else {
        iVar2 = (int)*psVar10;
        iVar7 = (int)psVar10[1];
      }
      if (*(int *)(param_1 + 0x1e3c) < 3) {
        iVar11 = iVar9 * 0x20;
        local_30 = iVar4 * 0x20 + -4;
        iVar22 = iVar11 + iVar2;
        iVar23 = iVar1 * 0x20 + -4;
        local_68 = iVar15 * 0x20;
        if (iVar22 < -0x1c) {
          iVar22 = -0x1c;
          iVar12 = local_68 + iVar7;
          iVar2 = iVar9 * -0x20 + -0x1c;
        }
        else {
          iVar12 = local_68 + iVar7;
        }
        goto LAB_00361484;
      }
      iVar22 = iVar9 * 0x40 + iVar2;
      iVar11 = local_48 + iVar7;
      if (iVar22 < -0x3c) {
        iVar22 = -0x3c;
        iVar2 = iVar18;
      }
LAB_0036131e:
      if (iVar11 < -0x3c) {
        iVar11 = -0x3c;
        iVar7 = iVar20;
      }
      if (iVar3 < iVar22) {
        iVar2 = iVar21;
      }
      if (iVar5 < iVar11) {
        iVar7 = iVar6;
      }
    }
    local_68 = (*param_2 + iVar2 + iVar13 & iVar13 * 2 - 1U) - iVar13;
    *(int *)(param_1 + 0xdd0) = local_68;
    iVar2 = (*param_3 + iVar7 + iVar14 & iVar14 * 2 - 1U) - iVar14;
    *(int *)(param_1 + 0xdd4) = iVar2;
  }
  else {
    local_54 = *(int *)(param_1 + 0x660);
  }
  if ((param_5 & 0xfffffffd) != 0) {
    iVar13 = *(int *)(param_1 + 0xdf0);
    iVar14 = *(int *)(param_1 + 0xdf4);
    iVar7 = *(int *)(param_1 + 0x664);
    goto LAB_00361122;
  }
  iVar7 = *(int *)(param_1 + 0x664);
  psVar10 = (short *)(iVar19 + -8 + iVar7);
  if (iVar9 == iVar1 + -1) {
    iVar22 = -2;
  }
  else {
    iVar22 = 2;
  }
  if (iVar9 == 0) {
    iVar11 = *(int *)(param_1 + 0x16e0);
    psVar10[1] = 0;
    *psVar10 = 0;
    if (iVar11 == 0) goto LAB_003613a0;
    if (2 < *(int *)(param_1 + 0x1e3c)) {
      iVar1 = 0;
      iVar22 = 0;
      iVar8 = 0;
      goto LAB_0036141c;
    }
    iVar3 = 0;
    iVar21 = 0;
    iVar22 = 0;
    iVar8 = 0;
LAB_00361236:
    local_60 = iVar4 * 0x20 + -4;
    local_64 = iVar15 * 0x20;
    iVar1 = iVar1 * 0x20 + -4;
    local_64 = iVar22 + local_64;
    if (local_64 < -0x1c) {
      local_64 = -0x1c;
      iVar22 = iVar15 * -0x20 + -0x1c;
    }
    if (iVar1 < iVar3) {
      iVar8 = iVar1 - iVar21;
    }
    if (local_60 < local_64) {
      iVar22 = local_60 + iVar15 * -0x20;
    }
  }
  else {
    if (*(int *)(param_1 + 0x16e0) == 0) {
LAB_003613a0:
      iVar23 = iVar17 + iVar8 * -2;
      iVar11 = iVar7 + iVar23 * 4;
      if (iVar1 == 1) {
        iVar8 = (int)*(short *)(iVar7 + iVar23 * 4);
        iVar22 = (int)*(short *)(iVar11 + 2);
      }
      else {
        iVar12 = (int)*(short *)(iVar7 + iVar23 * 4);
        iVar16 = (int)*psVar10;
        iVar8 = (int)*(short *)(iVar7 + (iVar22 + iVar23) * 4);
        if (iVar8 < iVar12) {
          if ((iVar8 < iVar16) && (iVar8 = iVar12, iVar16 <= iVar12)) {
            iVar8 = iVar16;
          }
        }
        else if ((iVar16 < iVar8) && (iVar8 = iVar12, iVar12 < iVar16)) {
          iVar8 = iVar16;
        }
        iVar22 = (int)*(short *)(iVar7 + (iVar22 + iVar23) * 4 + 2);
        iVar23 = (int)psVar10[1];
        iVar11 = (int)*(short *)(iVar11 + 2);
        if (iVar22 < iVar11) {
          if ((iVar22 < iVar23) && (iVar22 = iVar11, iVar23 <= iVar11)) {
            iVar22 = iVar23;
          }
        }
        else if ((iVar23 < iVar22) && (iVar22 = iVar11, iVar11 < iVar23)) {
          iVar22 = iVar23;
        }
      }
    }
    else {
      iVar8 = (int)*psVar10;
      iVar22 = (int)psVar10[1];
    }
    if (*(int *)(param_1 + 0x1e3c) < 3) {
      iVar21 = iVar9 * 0x20;
      iVar3 = iVar8 + iVar21;
      if (iVar3 < -0x1c) {
        iVar3 = -0x1c;
        iVar8 = iVar9 * -0x20 + -0x1c;
      }
      goto LAB_00361236;
    }
    iVar1 = iVar9 * 0x40 + iVar8;
    if (iVar1 < -0x3c) {
      iVar1 = -0x3c;
      iVar8 = iVar18;
    }
    local_48 = local_48 + iVar22;
LAB_0036141c:
    if (local_48 < -0x3c) {
      local_48 = -0x3c;
      iVar22 = iVar20;
    }
    if (iVar3 < iVar1) {
      iVar8 = iVar21;
    }
    if (iVar5 < local_48) {
      iVar22 = iVar6;
    }
  }
  iVar13 = (param_2[1] + iVar8 + iVar13 & iVar13 * 2 - 1U) - iVar13;
  *(int *)(param_1 + 0xdf0) = iVar13;
  iVar14 = (param_3[1] + iVar22 + iVar14 & iVar14 * 2 - 1U) - iVar14;
  *(int *)(param_1 + 0xdf4) = iVar14;
LAB_00361122:
  *(short *)(local_54 + iVar17 * 4) = (short)local_68;
  *(short *)(local_54 + iVar19 + 2) = (short)iVar2;
  *(short *)(iVar7 + iVar17 * 4) = (short)iVar13;
  *(short *)(iVar7 + iVar19 + 2) = (short)iVar14;
  return;
}

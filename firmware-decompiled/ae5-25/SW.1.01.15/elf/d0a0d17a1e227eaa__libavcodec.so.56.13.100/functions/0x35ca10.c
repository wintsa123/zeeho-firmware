// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、SBORROW4，使用字符串 "Referenced frame missing. "，并访问全局量 LAB_0035cd64，根据条件分支处理。
// 名称：FUN_0035ca10
// 地址：0x35ca10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0035ca10(int param_1,uint param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined2 uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  bool bVar21;
  bool bVar22;
  int aiStackY_1838 [508];
  int aiStackY_1048 [508];
  int aiStackY_858 [494];
  int local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  int local_74;
  int aiStack_68 [17];

  iVar10 = *(int *)(param_1 + 0x2c28);
  if (iVar10 == 1) {
    uVar17 = (uint)*(byte *)(*(int *)(param_1 + 0x2cd8) + *(int *)(param_1 + (param_2 + 0x430) * 4))
    ;
  }
  else {
    uVar17 = 0;
  }
  uVar5 = *(uint *)(param_1 + 0x2cf4);
  iVar18 = *(int *)(param_1 + 0x2d8) >> (uVar5 & 0xff);
  if ((uVar5 == 0) ||
     ((*(int *)(param_1 + (param_3 + 0xb44) * 4 + 4) == 1 && (*(int *)(param_1 + 0x2d10) == 1)))) {
    local_80 = **(int **)(param_1 + 0x3b8);
    if (local_80 == 0) {
      return;
    }
    iVar8 = param_2 + param_3 * 4;
    local_7c = *(uint *)(param_1 + (iVar8 + 0x1ba) * 8);
    local_84 = *(uint *)(param_1 + iVar8 * 8 + 0xdd4);
    if (param_3 != 0) goto LAB_0035cd64;
    if (uVar5 != 0) goto LAB_0035ca7e;
LAB_0035cb0e:
    local_78 = *(int *)(param_1 + 0x2c10);
    iVar8 = param_1 + 0x2008;
LAB_0035cb1e:
    if (local_80 == 0) {
LAB_0035cabc:
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Referenced frame missing.\n");
      return;
    }
    if (uVar5 != 0) {
      iVar2 = *(int *)(param_1 + 0x2d10);
      goto LAB_0035cdbe;
    }
  }
  else {
    iVar8 = param_2 + param_3 * 4;
    local_7c = *(uint *)(param_1 + (iVar8 + 0x1ba) * 8);
    local_84 = *(uint *)(param_1 + iVar8 * 8 + 0xdd4);
    if (param_3 != 0) {
LAB_0035cd64:
      local_78 = *(int *)(param_1 + 0x2c18);
      iVar8 = param_1 + 0x2808;
      local_80 = **(int **)(param_1 + 0x490);
      goto LAB_0035cb1e;
    }
LAB_0035ca7e:
    iVar2 = *(int *)(param_1 + 0x2d10);
    if ((iVar2 == *(int *)(param_1 + 0x2d14)) || (*(int *)(param_1 + 0x2cfc) == 0)) {
      local_80 = **(int **)(param_1 + 0x3b8);
      goto LAB_0035cb0e;
    }
    iVar8 = *(int *)(param_1 + 0x2c08);
    local_80 = **(int **)(param_1 + 0x640);
    local_78 = **(int **)(param_1 + 0x2c14);
    if (local_80 == 0) goto LAB_0035cabc;
LAB_0035cdbe:
    if (*(int *)(param_1 + (param_3 + 0xb44) * 4 + 4) != iVar2) {
      local_84 = (local_84 - 2) + iVar2 * 4;
    }
    if (param_2 == 3 && (uVar5 != 0 && *(int *)(param_1 + 0x7a8) == 2)) {
      iVar2 = *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10c0);
      iVar14 = *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x2ce0);
      uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x2ce0) + iVar2);
      uVar11 = (uint)*(byte *)(iVar14 + *(int *)(param_1 + 0x10c4));
      uVar5 = (uint)*(byte *)(iVar14 + *(int *)(param_1 + 0x10c8));
      iVar10 = (1 - uVar11) + (1 - uVar7);
      uVar19 = (uint)*(byte *)(iVar14 + *(int *)(param_1 + 0x10cc));
      iVar14 = (1 - uVar5) + iVar10;
      if (uVar5 != 0) {
        iVar10 = uVar11 + uVar7;
      }
      iVar16 = uVar11 + uVar7 + uVar5;
      iVar10 = iVar10 + uVar5 * 4;
      if (uVar11 == 0) {
        uVar5 = 1 - uVar7;
      }
      else {
        uVar5 = uVar7;
      }
      iVar4 = iVar14;
      if (uVar19 != 0) {
        iVar4 = iVar16;
      }
      iVar12 = uVar5 + uVar11 * 4;
      iVar4 = iVar4 + uVar19 * 4;
      iVar16 = iVar16 + uVar19;
      aiStack_68[uVar7 * 8] = *(int *)(param_1 + 0xdd0);
      iVar14 = (1 - uVar19) + iVar14;
      iVar20 = iVar16;
      if (iVar16 < iVar14) {
        iVar20 = iVar14;
      }
      iVar9 = *(int *)(param_1 + 0xddc);
      bVar21 = iVar14 < iVar16;
      uVar5 = (uint)bVar21;
      aiStack_68[uVar7 * 8 + 1] = *(int *)(param_1 + 0xdd4);
      iVar16 = *(int *)(param_1 + 0xdd8);
      aiStack_68[iVar12 * 2 + 1] = iVar9;
      iVar14 = *(int *)(param_1 + 0xde0);
      aiStack_68[iVar12 * 2] = iVar16;
      iVar16 = *(int *)(param_1 + 0xde8);
      iVar9 = *(int *)(param_1 + 0xde4);
      iVar12 = *(int *)(param_1 + 0xdec);
      aiStack_68[iVar10 * 2] = iVar14;
      aiStack_68[iVar10 * 2 + 1] = iVar9;
      aiStack_68[iVar4 * 2] = iVar16;
      aiStack_68[iVar4 * 2 + 1] = iVar12;
      if (iVar20 == 3) {
        iVar14 = aiStack_68[uVar5 * 8];
        iVar10 = aiStack_68[uVar5 * 8 + 2];
        iVar16 = aiStack_68[uVar5 * 8 + 4];
        if (iVar10 < iVar14) {
          if ((iVar10 < iVar16) && (iVar10 = iVar14, iVar16 <= iVar14)) {
            iVar10 = iVar16;
          }
        }
        else if ((iVar16 < iVar10) && (iVar10 = iVar14, iVar14 < iVar16)) {
          iVar10 = iVar16;
        }
        uVar15 = (undefined2)iVar10;
        iVar14 = aiStack_68[uVar5 * 8 + 1];
        iVar10 = aiStack_68[uVar5 * 8 + 3];
        iVar16 = aiStack_68[uVar5 * 8 + 5];
        if (iVar10 < iVar14) {
          if ((iVar10 < iVar16) && (iVar10 = iVar14, iVar16 <= iVar14)) {
            iVar10 = iVar16;
          }
        }
        else if ((iVar16 < iVar10) && (iVar10 = iVar14, iVar14 < iVar16)) {
          iVar10 = iVar16;
        }
      }
      else if (iVar20 == 4) {
        iVar14 = aiStack_68[uVar5 * 8];
        iVar10 = aiStack_68[uVar5 * 8 + 2];
        iVar4 = aiStack_68[uVar5 * 8 + 4];
        iVar16 = aiStack_68[uVar5 * 8 + 6];
        if (iVar14 < iVar10) {
          if (iVar4 < iVar16) {
            if (iVar4 < iVar14) {
              iVar4 = iVar14;
            }
            if (iVar16 < iVar10) {
              iVar10 = iVar16;
            }
            uVar15 = (undefined2)((iVar4 + iVar10) / 2);
          }
          else {
            if (iVar16 < iVar14) {
              iVar16 = iVar14;
            }
            if (iVar4 < iVar10) {
              iVar10 = iVar4;
            }
            uVar15 = (undefined2)((iVar16 + iVar10) / 2);
          }
        }
        else if (iVar4 < iVar16) {
          if (iVar4 < iVar10) {
            iVar4 = iVar10;
          }
          if (iVar16 < iVar14) {
            iVar14 = iVar16;
          }
          uVar15 = (undefined2)((iVar4 + iVar14) / 2);
        }
        else {
          if (iVar16 < iVar10) {
            iVar16 = iVar10;
          }
          if (iVar4 < iVar14) {
            iVar14 = iVar4;
          }
          uVar15 = (undefined2)((iVar16 + iVar14) / 2);
        }
        iVar14 = aiStack_68[uVar5 * 8 + 1];
        iVar10 = aiStack_68[uVar5 * 8 + 3];
        iVar4 = aiStack_68[uVar5 * 8 + 5];
        iVar16 = aiStack_68[uVar5 * 8 + 7];
        if (iVar14 < iVar10) {
          if (iVar4 < iVar16) {
            if (iVar4 < iVar14) {
              iVar4 = iVar14;
            }
            if (iVar16 < iVar10) {
              iVar10 = iVar16;
            }
            iVar10 = (iVar4 + iVar10) / 2;
          }
          else {
            if (iVar16 < iVar14) {
              iVar16 = iVar14;
            }
            if (iVar4 < iVar10) {
              iVar10 = iVar4;
            }
            iVar10 = (iVar16 + iVar10) / 2;
          }
        }
        else if (iVar4 < iVar16) {
          if (iVar4 < iVar10) {
            iVar4 = iVar10;
          }
          if (iVar16 < iVar14) {
            iVar14 = iVar16;
          }
          iVar10 = (iVar4 + iVar14) / 2;
        }
        else {
          if (iVar16 < iVar10) {
            iVar16 = iVar10;
          }
          if (iVar4 < iVar14) {
            iVar14 = iVar4;
          }
          iVar10 = (iVar16 + iVar14) / 2;
        }
      }
      else {
        if (iVar20 != 2) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/vc1_mc.c",0x149);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar15 = (undefined2)((aiStack_68[uVar5 * 8 + 2] + aiStack_68[uVar5 * 8]) / 2);
        iVar10 = (aiStack_68[uVar5 * 8 + 1] + aiStack_68[uVar5 * 8 + 3]) / 2;
      }
      iVar14 = *(int *)(param_1 + 0x664);
      iVar16 = *(int *)(param_1 + 0x2ce4);
      *(undefined2 *)(iVar14 + iVar2 * 4) = uVar15;
      *(short *)(iVar14 + iVar2 * 4 + 2) = (short)iVar10;
      *(bool *)(iVar16 + iVar2) = bVar21;
      *(bool *)(*(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10c4)
               ) = bVar21;
      *(bool *)(*(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10c8)
               ) = bVar21;
      *(bool *)(*(int *)(param_1 + 0x2ce4) + *(int *)(param_1 + 0x2d1c) + *(int *)(param_1 + 0x10cc)
               ) = bVar21;
      iVar10 = *(int *)(param_1 + 0x2c28);
      uVar5 = *(uint *)(param_1 + 0x2cf4);
    }
  }
  local_88 = (int)local_7c >> 2;
  if (iVar10 == 1) {
    iVar14 = *(int *)(*(int *)(param_1 + 0x254) + 0x80);
    iVar2 = *(int *)(*(int *)(param_1 + 0x254) + 0x84);
    if (*(int *)(param_1 + 0x7a8) == 2) {
      iVar16 = *(int *)(param_1 + 0x664);
      iVar4 = *(int *)(param_1 + (param_2 + 0x430) * 4) + *(int *)(param_1 + 0x2d1c);
      *(short *)(iVar16 + iVar4 * 4) = (short)local_7c;
      *(short *)(iVar16 + iVar4 * 4 + 2) = (short)local_84;
    }
    iVar16 = *(int *)(param_1 + 0x10ac);
    iVar4 = *(int *)(param_1 + 0x10b0);
    iVar20 = local_88 + iVar16 * 0x10;
    uVar7 = ((int)local_84 >> 3) + iVar4 * 8;
    if (iVar20 < -0x11) {
      local_7c = local_7c + (iVar20 + 0x11) * -4;
      local_88 = (int)local_7c >> 2;
      if ((int)uVar7 < -0x12) goto LAB_0035d03c;
LAB_0035d0ec:
      iVar2 = iVar2 >> 1;
      if (iVar2 + 1 < (int)uVar7) {
        uVar7 = local_84 + ((uVar7 - iVar2) + -1) * -8;
        local_84 = uVar7;
      }
    }
    else {
      if (iVar14 < iVar20) {
        local_7c = local_7c + (iVar20 - iVar14) * -4;
        local_88 = (int)local_7c >> 2;
      }
      if (-0x13 < (int)uVar7) goto LAB_0035d0ec;
LAB_0035d03c:
      uVar7 = local_84 + (uVar7 + 0x12) * -8;
      local_84 = uVar7;
    }
    if (uVar17 == 0) {
      uVar7 = *(uint *)(param_1 + 0x2e0);
      local_88 = local_88 + ((param_2 & 1) + iVar16 * 2) * 8;
      local_74 = (uVar7 * (param_2 & 2) + (param_2 & 1) * 2) * 4;
      goto LAB_0035cb6a;
    }
    if ((int)param_2 < 2) {
      uVar11 = 0;
      uVar7 = *(uint *)(param_1 + 0x2e0);
    }
    else {
      uVar11 = *(uint *)(param_1 + 0x2e0);
    }
    local_74 = uVar11 + (param_2 & 1) * 8;
    if (1 < (int)param_2) {
      uVar7 = uVar11;
    }
    local_88 = local_88 + ((param_2 & 1) + iVar16 * 2) * 8;
LAB_0035d07c:
    iVar2 = (uint)(1 < (int)param_2) + iVar4 * 0x10 + ((int)local_84 >> 2);
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x2e0);
    local_88 = local_88 + ((param_2 & 1) + *(int *)(param_1 + 0x10ac) * 2) * 8;
    local_74 = ((param_2 & 2) * uVar7 + (param_2 & 1) * 2) * 4;
    if (uVar17 != 0) {
      iVar4 = *(int *)(param_1 + 0x10b0);
      goto LAB_0035d07c;
    }
    iVar4 = *(int *)(param_1 + 0x10b0);
LAB_0035cb6a:
    iVar2 = ((int)local_84 >> 2) + ((param_2 & 2) + iVar4 * 4) * 4;
  }
  iVar14 = local_88;
  if (*(int *)(param_1 + 0x1e3c) == 3) {
    if (local_88 < -0x11) {
      iVar14 = -0x11;
    }
    iVar16 = *(int *)(*(int *)(param_1 + 0x254) + 0x80);
    if ((-0x12 < local_88) && (iVar16 <= iVar14)) {
      iVar14 = iVar16;
    }
    local_88 = *(int *)(*(int *)(param_1 + 0x254) + 0x84);
    if (iVar10 == 1) {
      if (-1 < iVar2 << 0x1f) {
        if (iVar2 < -0x12) goto LAB_0035d192;
        goto LAB_0035cfda;
      }
      if (-0x12 < iVar2) goto LAB_0035cfd8;
      local_88 = -0x11;
    }
    else if (iVar2 < -0x12) {
LAB_0035d192:
      local_88 = -0x12;
    }
    else {
LAB_0035cfd8:
      local_88 = local_88 + 1;
LAB_0035cfda:
      if (iVar2 <= local_88) {
        local_88 = iVar2;
      }
    }
  }
  else {
    if (local_88 < -0x10) {
      iVar14 = -0x10;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x2c4) * 0x10;
      if (iVar10 <= local_88) {
        iVar14 = iVar10;
      }
    }
    if (iVar2 < -0x10) {
      local_88 = -0x10;
    }
    else {
      local_88 = *(int *)(param_1 + 0x2c8) * 0x10;
      if (iVar2 <= local_88) {
        local_88 = iVar2;
      }
    }
  }
  iVar10 = local_80 + uVar7 * local_88 + iVar14;
  if ((uVar5 != 0) && (*(int *)(param_1 + (param_3 + 0xb44) * 4 + 4) != 0)) {
    iVar10 = iVar10 + *(int *)(**(int **)(param_1 + 0x720) + 0x20);
  }
  if (uVar17 != 0) {
    if (local_88 << 0x1f < 0) {
      if (local_88 < 4) {
        local_88 = local_88 + -1;
      }
    }
    else {
      iVar18 = iVar18 + -1;
    }
  }
  if (local_78 == 0 && *(char *)(param_1 + 0x2c24) == '\0') {
    iVar16 = *(int *)(param_1 + 0x2d4);
    bVar22 = SBORROW4(iVar18,0x16);
    iVar2 = iVar18 + -0x16;
    bVar21 = iVar18 == 0x16;
    if (0x16 < iVar18) {
      bVar22 = SBORROW4(iVar16,0xc);
      iVar2 = iVar16 + -0xc;
      bVar21 = iVar16 == 0xc;
    }
    if (bVar21 || iVar2 < 0 != bVar22) goto LAB_0035cc06;
    iVar4 = *(int *)(param_1 + 0x1700);
    local_80 = iVar14 - iVar4;
    iVar2 = iVar4 * 2;
    if ((iVar16 - (local_7c & 3)) + -8 + iVar4 * -2 < local_80) {
      uVar5 = local_88 - (iVar4 << uVar17);
    }
    else {
      uVar5 = local_88 - (iVar4 << uVar17);
      if (uVar5 <= (iVar18 - (local_84 & 3)) - (iVar2 + 8 << uVar17)) goto LAB_0035cd22;
    }
  }
  else {
    iVar16 = *(int *)(param_1 + 0x2d4);
LAB_0035cc06:
    iVar4 = *(int *)(param_1 + 0x1700);
    local_80 = iVar14 - iVar4;
    uVar5 = local_88 - (iVar4 << uVar17);
    iVar2 = iVar4 << 1;
  }
  piVar13 = (int *)(param_1 + 0x1700);
  (**(code **)(param_1 + 0xd04))
            (*(undefined4 *)(param_1 + 0x778),iVar10 - ((uVar7 << uVar17) * iVar4 + iVar4),uVar7,
             uVar7,iVar2 + 9,iVar2 + 9 << uVar17,local_80,uVar5,iVar16,iVar18);
  iVar10 = *(int *)(param_1 + 0x778);
  iVar4 = *piVar13;
  if (*(char *)(param_1 + 0x2c24) == '\0') {
LAB_0035cc90:
    if ((local_78 != 0) && (-5 < iVar4)) {
      iVar2 = 0;
      iVar18 = iVar10;
      if (*(int *)(param_1 + 0x2cf4) == 0) goto LAB_0035ccfa;
      while (uVar5 = *(uint *)(param_1 + (param_3 + 0xb44) * 4 + 4), -5 < iVar4) {
        while( true ) {
          pbVar3 = (byte *)(iVar18 + -1);
          do {
            pbVar1 = pbVar3 + 1;
            pbVar6 = pbVar3 + (2 - iVar18);
            *pbVar1 = *(byte *)(iVar8 + uVar5 * 0x100 + (uint)*pbVar1);
            iVar4 = *piVar13;
            pbVar3 = pbVar1;
          } while ((int)pbVar6 <= (iVar4 + 4) * 2);
          uVar7 = *(uint *)(param_1 + 0x2e0);
          iVar2 = iVar2 + 1;
          iVar14 = uVar7 << uVar17;
          iVar18 = iVar18 + iVar14;
          if ((iVar4 + 4) * 2 < iVar2) goto LAB_0035cd18;
          if (*(int *)(param_1 + 0x2cf4) != 0) break;
LAB_0035ccfa:
          uVar5 = ((iVar2 << uVar17) + local_88) - (iVar4 << uVar17) & 1;
          if (iVar4 < -4) goto LAB_0035cd10;
        }
      }
    }
  }
  else if (-5 < iVar4) {
    iVar2 = 0;
    iVar18 = iVar10;
    do {
      pbVar3 = (byte *)(iVar18 + -1);
      do {
        pbVar1 = pbVar3 + 1;
        pbVar6 = pbVar3 + (2 - iVar18);
        *pbVar1 = (char)((int)(*pbVar1 - 0x80) >> 1) + 0x80;
        iVar4 = *piVar13;
        pbVar3 = pbVar1;
      } while ((int)pbVar6 <= (iVar4 + 4) * 2);
      iVar2 = iVar2 + 1;
      iVar18 = iVar18 + (*(int *)(param_1 + 0x2e0) << uVar17);
    } while ((iVar2 <= (iVar4 + 4) * 2) && (-5 < iVar4));
    goto LAB_0035cc90;
  }
LAB_0035cd10:
  uVar7 = *(uint *)(param_1 + 0x2e0);
  iVar14 = uVar7 << uVar17;
LAB_0035cd18:
  iVar10 = iVar10 + iVar14 * iVar4 + iVar4;
LAB_0035cd22:
  if (iVar4 != 0) {
    uVar5 = (local_84 & 3) << 2 | local_7c & 3;
    iVar18 = uVar5 + 0x75a;
    if (param_4 == 0) {
      iVar18 = uVar5 + 0x73a;
    }
                    /* WARNING: Could not recover jumptable at 0x0035cd62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + iVar18 * 4 + 4))
              (*(int *)(param_1 + 0x10f0) + local_74,iVar10,uVar7 << uVar17,
               *(undefined4 *)(param_1 + 0x2c20));
    return;
  }
  uVar17 = (local_7c & 3) >> 1 | local_84 & 2;
  if (*(int *)(param_1 + 0x2c20) == 0) {
    iVar18 = uVar17 + 0x20c;
  }
  else {
    iVar18 = uVar17 + 0x22c;
  }
                    /* WARNING: Could not recover jumptable at 0x0035cdb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + iVar18 * 4))(*(int *)(param_1 + 0x10f0) + local_74,iVar10,uVar7,8);
  return;
}

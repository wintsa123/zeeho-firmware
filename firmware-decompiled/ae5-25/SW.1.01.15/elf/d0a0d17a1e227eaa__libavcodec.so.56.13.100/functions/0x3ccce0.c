// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log、bits，使用字符串 "k %d is too large "，并访问全局量 LAB_003ccd06，根据条件分支处理。
// 名称：FUN_003ccce0
// 地址：0x3ccce0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_003ccce0(undefined4 *param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  *param_4 = 0;
  if ((1 < (uint)param_1[0x184]) || (1 < (uint)param_1[0x18b])) {
    if (param_1[0x175] == 0) goto LAB_003ccd06;
LAB_003ccdfa:
    iVar8 = 0;
    param_1[0x175] = 0;
    uVar1 = (param_3 ^ 1) & 1;
    if (param_1[0x17d] == 0) {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_003cd22c;
LAB_003cce1a:
    uVar1 = 0;
    iVar10 = param_1[param_3 * 7 + 0x184];
    iVar8 = iVar10 + 0xfd;
    if (-1 < iVar10 + 0x7e) {
      iVar8 = iVar10 + 0x7e;
    }
    uVar3 = iVar10 >> 4;
    param_1[param_3 * 7 + 0x184] = iVar10 + (iVar8 >> 7) * -2;
    goto LAB_003cce40;
  }
  if (param_1[0x175] != 0) goto LAB_003ccdfa;
  if (param_1[0x176] == 0) {
    if (param_1[0x177] != 0) {
      iVar8 = param_1[0x177] + -1;
      param_1[0x177] = iVar8;
      if (iVar8 != 0) {
        param_1[param_3 * 7 + 0x187] =
             param_1[param_3 * 7 + 0x187] - (param_1[param_3 * 7 + 0x187] + 0x80 >> 8);
        return 0;
      }
      goto LAB_003ccd06;
    }
    iVar8 = *param_2;
    uVar1 = param_2[4];
    uVar12 = param_2[2];
    uVar3 = 0;
    do {
      uVar5 = uVar12 & 7;
      bVar9 = *(byte *)(iVar8 + (uVar12 >> 3));
      if ((int)uVar12 < (int)uVar1) {
        uVar12 = uVar12 + 1;
      }
      param_2[2] = uVar12;
      if (((int)(uint)bVar9 >> uVar5 & 1U) == 0) {
        if ((int)uVar3 < 2) {
          iVar10 = param_2[3];
          iVar13 = iVar10 - uVar12;
          if (iVar13 < 0) goto LAB_003cd210;
          goto LAB_003ccfb4;
        }
        uVar3 = uVar3 - 1;
        goto LAB_003ccf7a;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x21);
    uVar3 = 0x20;
LAB_003ccf7a:
    iVar10 = param_2[3];
    iVar13 = iVar10 - uVar12;
    if (iVar13 < (int)uVar3) goto LAB_003cd36e;
    uVar7 = *(uint *)(iVar8 + (uVar12 >> 3));
    uVar5 = uVar12 + uVar3;
    if (uVar1 <= uVar12 + uVar3) {
      uVar5 = uVar1;
    }
    param_2[2] = uVar5;
    uVar3 = 1 << (uVar3 & 0xff) |
            ((uVar7 >> (uVar12 & 7)) << (0x20 - uVar3 & 0xff)) >> (0x20 - uVar3 & 0xff);
LAB_003ccfb4:
    param_1[0x177] = uVar3;
    if (uVar3 != 0) {
      *(undefined8 *)(param_1 + 0x184) = 0;
      *(undefined8 *)(param_1 + 0x185) = 0;
      *(undefined8 *)(param_1 + 0x18b) = 0;
      *(undefined8 *)(param_1 + 0x18c) = 0;
      param_1[param_3 * 7 + 0x187] =
           param_1[param_3 * 7 + 0x187] - (param_1[param_3 * 7 + 0x187] + 0x80 >> 8);
      return 0;
    }
  }
  else {
LAB_003ccd06:
    iVar8 = *param_2;
    iVar10 = param_2[3];
    uVar1 = param_2[4];
  }
  uVar3 = param_2[2];
  uVar12 = 0;
  do {
    uVar5 = uVar3 & 7;
    bVar9 = *(byte *)(iVar8 + (uVar3 >> 3));
    if ((int)uVar3 < (int)uVar1) {
      uVar3 = uVar3 + 1;
    }
    param_2[2] = uVar3;
    if (((int)(uint)bVar9 >> uVar5 & 1U) == 0) {
      iVar13 = iVar10 - uVar3;
      if (iVar13 < 0) goto LAB_003cd210;
      uVar5 = 0;
      if (uVar12 == 0x10) goto LAB_003cd09e;
      uVar5 = uVar12 & 1;
      iVar8 = (int)uVar12 >> 1;
      uVar1 = uVar5 ^ 1;
      goto LAB_003ccd4a;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 != 0x21);
  iVar13 = iVar10 - uVar3;
  if (-1 < iVar13) {
    iVar8 = 0x10;
    uVar1 = 0;
    uVar5 = 1;
    goto LAB_003ccd4a;
  }
  goto LAB_003cd210;
  while (uVar5 = uVar5 + 1, uVar5 != 0x21) {
LAB_003cd09e:
    uVar12 = uVar3 & 7;
    bVar9 = *(byte *)(iVar8 + (uVar3 >> 3));
    if ((int)uVar3 < (int)uVar1) {
      uVar3 = uVar3 + 1;
    }
    param_2[2] = uVar3;
    if (((int)(uint)bVar9 >> uVar12 & 1U) == 0) {
      if (1 < (int)uVar5) {
        uVar5 = uVar5 - 1;
        goto LAB_003cd0ca;
      }
      iVar13 = iVar10 - uVar3;
      if (iVar13 < 0) goto LAB_003cd210;
      uVar5 = uVar5 & 1;
      iVar8 = 8;
      uVar1 = uVar5 ^ 1;
      goto LAB_003ccd4a;
    }
  }
  uVar5 = 0x20;
LAB_003cd0ca:
  iVar13 = iVar10 - uVar3;
  if ((int)uVar5 <= iVar13) {
    uVar12 = *(uint *)(iVar8 + (uVar3 >> 3));
    if (uVar3 + uVar5 <= uVar1) {
      uVar1 = uVar3 + uVar5;
    }
    param_2[2] = uVar1;
    uVar3 = 1 << (uVar5 & 0xff) |
            ((uVar12 >> (uVar3 & 7)) << (0x20 - uVar5 & 0xff)) >> (0x20 - uVar5 & 0xff);
    uVar5 = uVar3 & 1;
    uVar1 = uVar5 ^ 1;
    iVar8 = (int)(uVar3 + 0x10) >> 1;
LAB_003ccd4a:
    if (param_1[0x176] != 0) {
      iVar8 = iVar8 + 1;
    }
    param_1[0x176] = uVar5;
    uVar3 = (param_3 ^ 1) & 1;
    param_1[0x175] = uVar1;
    if (param_1[0x17d] == 0) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
LAB_003cd22c:
      iVar10 = param_1[3];
      if (iVar10 < 0) {
        if (param_1[0x17e] != 0) {
LAB_003cd280:
          iVar13 = (local_2c - local_30) + local_34 + 1 >> 1;
          if ((int)local_38 < iVar13) {
            local_34 = local_38 << 1;
            local_38 = 0;
          }
          else if ((int)local_38 < -iVar13) {
            local_38 = local_38 << 1;
            local_34 = 0;
          }
          else {
            local_34 = iVar13 + local_38;
            local_38 = local_38 - iVar13;
          }
          if (-1 < iVar10) {
LAB_003cd2a8:
            if ((int)(local_30 - local_38) < -0xff) {
              param_1[0x188] = 0;
            }
            else {
              sVar2 = ((short)local_30 + 0x100) - (short)local_38;
              iVar13 = (int)sVar2;
              bVar15 = iVar13 < 0;
              if (bVar15) {
                sVar2 = ((short)local_38 + -0x100) - (short)local_30;
                iVar13 = (int)sVar2;
              }
              uVar1 = iVar13 >> 8;
              if (0x9ff < iVar13) {
                uVar1 = uVar1 - 9;
              }
              if (iVar13 < 0xa00) {
                iVar13 = (int)((byte)(&DAT_005881c4)[(byte)sVar2] | 0x100) >> (9 - uVar1 & 0xff);
              }
              else {
                iVar13 = ((byte)(&DAT_005881c4)[(byte)sVar2] | 0x100) << (uVar1 & 0xff);
              }
              if (bVar15) {
                iVar13 = -iVar13;
              }
              param_1[0x188] = iVar13;
            }
            if (0 < iVar10) {
              if (-0x100 < local_2c - local_34) {
                sVar2 = ((short)local_2c + 0x100) - (short)local_34;
                iVar10 = (int)sVar2;
                bVar15 = iVar10 < 0;
                if (bVar15) {
                  sVar2 = ((short)local_34 + -0x100) - (short)local_2c;
                  iVar10 = (int)sVar2;
                }
                bVar9 = (&DAT_005881c4)[(byte)sVar2];
                goto joined_r0x003cd346;
              }
              param_1[399] = 0;
            }
          }
        }
      }
      else {
        iVar13 = param_1[0x18a] + param_1[0x189];
        param_1[0x189] = iVar13;
        local_38 = iVar13 >> 0x10;
        local_30 = param_1[0x187] + 0x80 >> 8;
        if (iVar10 == 0) {
          if (param_1[0x17e] != 0) goto LAB_003cd2a8;
        }
        else {
          iVar11 = param_1[400];
          param_1[400] = iVar11 + param_1[0x191];
          local_34 = iVar11 + param_1[0x191] >> 0x10;
          local_2c = param_1[0x18e] + 0x80 >> 8;
          if (param_1[0x17e] != 0) goto LAB_003cd280;
        }
        iVar13 = (int)(short)((uint)iVar13 >> 0x10);
        bVar15 = iVar13 < 0;
        if (bVar15) {
          local_38 = -local_38;
          iVar13 = (int)(short)local_38;
        }
        uVar1 = iVar13 >> 8;
        if (0x9ff < iVar13) {
          uVar1 = uVar1 - 9;
        }
        if (iVar13 < 0xa00) {
          iVar13 = (int)((byte)(&DAT_005881c4)[local_38 & 0xff] | 0x100) >> (9 - uVar1 & 0xff);
        }
        else {
          iVar13 = ((byte)(&DAT_005881c4)[local_38 & 0xff] | 0x100) << (uVar1 & 0xff);
        }
        if (bVar15) {
          iVar13 = -iVar13;
        }
        param_1[0x188] = iVar13;
        if (0 < iVar10) {
          iVar10 = (int)(short)local_34;
          bVar15 = -1 < iVar10;
          if (bVar15) {
            bVar9 = (byte)local_34;
          }
          else {
            bVar9 = (byte)-local_34;
            iVar10 = (int)(short)-local_34;
          }
          bVar15 = !bVar15;
          bVar9 = (&DAT_005881c4)[bVar9];
joined_r0x003cd346:
          if (iVar10 < 0xa00) {
            iVar10 = (int)(bVar9 | 0x100) >> (9U - (iVar10 >> 8) & 0xff);
          }
          else {
            iVar10 = (bVar9 | 0x100) << ((iVar10 >> 8) - 9U & 0xff);
          }
          if (bVar15) {
            iVar10 = -iVar10;
          }
          param_1[399] = iVar10;
        }
      }
    }
    if (iVar8 == 0) goto LAB_003cce1a;
    if (iVar8 == 1) {
      iVar13 = param_1[param_3 * 7 + 0x184];
      iVar10 = param_1[param_3 * 7 + 0x185];
      iVar8 = iVar13 + 0xff;
      if (-1 < iVar13 + 0x80) {
        iVar8 = iVar13 + 0x80;
      }
      iVar11 = iVar10 + 0x7d;
      if (-1 < iVar10 + 0x3e) {
        iVar11 = iVar10 + 0x3e;
      }
      uVar1 = (iVar13 >> 4) + 1;
      param_1[param_3 * 7 + 0x184] = (iVar8 >> 7) * 5 + iVar13;
      uVar3 = iVar10 >> 4;
      param_1[param_3 * 7 + 0x185] = iVar10 + (iVar11 >> 6) * -2;
    }
    else if (iVar8 == 2) {
      iVar11 = param_1[param_3 * 7 + 0x184];
      iVar10 = param_1[param_3 * 7 + 0x185];
      iVar13 = param_1[param_3 * 7 + 0x186];
      iVar8 = iVar11 + 0xff;
      if (-1 < iVar11 + 0x80) {
        iVar8 = iVar11 + 0x80;
      }
      iVar14 = iVar10 + 0x7f;
      if (-1 < iVar10 + 0x40) {
        iVar14 = iVar10 + 0x40;
      }
      iVar4 = iVar13 + 0x3d;
      if (-1 < iVar13 + 0x1e) {
        iVar4 = iVar13 + 0x1e;
      }
      param_1[param_3 * 7 + 0x185] = (iVar14 >> 6) * 5 + iVar10;
      uVar1 = (iVar10 >> 4) + (iVar11 >> 4) + 2;
      param_1[param_3 * 7 + 0x184] = (iVar8 >> 7) * 5 + iVar11;
      uVar3 = iVar13 >> 4;
      param_1[param_3 * 7 + 0x186] = iVar13 + (iVar4 >> 5) * -2;
    }
    else {
      iVar11 = param_1[param_3 * 7 + 0x184];
      iVar13 = param_1[param_3 * 7 + 0x185];
      iVar14 = param_1[param_3 * 7 + 0x186];
      iVar10 = iVar11 + 0xff;
      if (-1 < iVar11 + 0x80) {
        iVar10 = iVar11 + 0x80;
      }
      uVar3 = iVar14 >> 4;
      iVar4 = iVar13 + 0x7f;
      if (-1 < iVar13 + 0x40) {
        iVar4 = iVar13 + 0x40;
      }
      iVar6 = iVar14 + 0x20;
      if (iVar14 + 0x20 < 0) {
        iVar6 = iVar14 + 0x3f;
      }
      uVar1 = (iVar13 >> 4) + (iVar11 >> 4) + 2 + uVar3 * (iVar8 + -2) + iVar8 + -2;
      param_1[param_3 * 7 + 0x184] = (iVar10 >> 7) * 5 + iVar11;
      param_1[param_3 * 7 + 0x185] = (iVar4 >> 6) * 5 + iVar13;
      param_1[param_3 * 7 + 0x186] = (iVar6 >> 5) * 5 + iVar14;
    }
LAB_003cce40:
    iVar8 = param_1[param_3 * 7 + 0x188];
    if (iVar8 != 0) {
      uVar12 = (int)(uVar3 + uVar1 * 2 + 1) >> 1;
      if (iVar8 < (int)uVar3) {
        uVar5 = param_2[2];
        uVar7 = uVar12;
        do {
          while( true ) {
            iVar11 = uVar7 - uVar1;
            uVar3 = uVar3 - iVar11;
            iVar13 = param_2[3] - uVar5;
            uVar12 = uVar5 & 7;
            if (iVar13 < 1) goto LAB_003cd210;
            iVar10 = *param_2;
            iVar13 = param_2[4];
            bVar9 = *(byte *)(iVar10 + (uVar5 >> 3));
            if ((int)uVar5 < iVar13) {
              uVar5 = uVar5 + 1;
            }
            param_2[2] = uVar5;
            if (((int)(uint)bVar9 >> uVar12 & 1U) == 0) break;
            uVar12 = (int)(uVar3 + uVar7 * 2 + 1) >> 1;
            if ((int)uVar3 <= iVar8) goto LAB_003ccea4;
            uVar1 = uVar7;
            uVar7 = uVar12;
          }
          uVar3 = iVar11 - 1;
          uVar12 = (int)(iVar11 + uVar1 * 2) >> 1;
          uVar7 = uVar12;
        } while (iVar8 < (int)uVar3);
      }
      else {
        iVar10 = *param_2;
        iVar13 = param_2[4];
        uVar5 = param_2[2];
      }
LAB_003ccea4:
      uVar1 = uVar5 & 7;
      bVar9 = *(byte *)(iVar10 + (uVar5 >> 3));
      if ((int)uVar5 < iVar13) {
        uVar5 = uVar5 + 1;
      }
      iVar8 = param_1[0x17e];
      param_2[2] = uVar5;
      if (iVar8 != 0) {
        iVar8 = 0;
        if (uVar12 != 0) {
          if (uVar12 == 1) {
            iVar8 = 0x100;
          }
          else {
            uVar3 = uVar12 + ((int)uVar12 >> 9);
            iVar8 = LZCOUNT(uVar3 | 1);
            iVar10 = 0x20 - iVar8;
            if (iVar10 < 9) {
              iVar8 = (uint)(byte)(&DAT_005882c4)[uVar3 << (iVar8 - 0x17U & 0xff) & 0xff] +
                      iVar10 * 0x100;
            }
            else {
              iVar8 = (uint)(byte)(&DAT_005882c4)[(int)uVar3 >> (0x17U - iVar8 & 0xff) & 0xff] +
                      iVar10 * 0x100;
            }
          }
        }
        param_1[param_3 * 7 + 0x187] =
             (iVar8 - (param_1[param_3 * 7 + 0x187] + 0x80 >> 8)) + param_1[param_3 * 7 + 0x187];
      }
      if (((int)(uint)bVar9 >> uVar1 & 1U) != 0) {
        uVar12 = ~uVar12;
      }
      return uVar12;
    }
    if (uVar3 < 0x2000000) {
      if (uVar3 == 0) {
        uVar5 = param_2[2];
        uVar12 = uVar1;
      }
      else {
        iVar10 = 0x1f - LZCOUNT(uVar3 | 1);
        iVar8 = ((1 << (0x20U - LZCOUNT(uVar3 | 1) & 0xff)) - uVar3) + -1;
        if (iVar10 == 0) {
          uVar5 = param_2[2];
          uVar3 = 0;
        }
        else {
          uVar3 = param_2[2];
          uVar12 = *(uint *)(*param_2 + (uVar3 >> 3));
          uVar5 = param_2[4];
          if (iVar10 + uVar3 <= (uint)param_2[4]) {
            uVar5 = iVar10 + uVar3;
          }
          param_2[2] = uVar5;
          uVar3 = ((uVar12 >> (uVar3 & 7)) << (0x20U - iVar10 & 0xff)) >> (0x20U - iVar10 & 0xff);
        }
        if (iVar8 <= (int)uVar3) {
          uVar12 = uVar5 & 7;
          bVar9 = *(byte *)(*param_2 + (uVar5 >> 3));
          if ((int)uVar5 < param_2[4]) {
            uVar5 = uVar5 + 1;
          }
          param_2[2] = uVar5;
          uVar3 = (uVar3 * 2 - iVar8) + ((int)(uint)bVar9 >> uVar12 & 1U);
        }
        uVar12 = uVar1 + uVar3;
      }
      iVar13 = param_2[3] - uVar5;
      if (0 < iVar13) {
        iVar10 = *param_2;
        iVar13 = param_2[4];
        goto LAB_003ccea4;
      }
      goto LAB_003cd210;
    }
    av_log(*param_1,0x10,"k %d is too large\n",uVar3);
    iVar13 = param_2[3] - param_2[2];
  }
LAB_003cd36e:
  if (0 < iVar13) goto LAB_003cd21e;
LAB_003cd210:
  av_log(*param_1,0x10,"Too few bits (%d) left\n",iVar13);
LAB_003cd21e:
  *param_4 = 1;
  return 0;
}

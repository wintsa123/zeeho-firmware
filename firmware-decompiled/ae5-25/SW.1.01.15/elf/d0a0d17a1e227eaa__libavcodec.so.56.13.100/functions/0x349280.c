// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003473ec、FUN_00347478、memset、FUN_003476dc、av_log，使用字符串 "MB MV Type plane encoding: Imode: %i, Invert:…"，并访问全局量 LAB_00349358，根据条件分支处理。
// 名称：FUN_00349280
// 地址：0x349280
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00349280(int param_1,int *param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte bVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  undefined *puVar14;
  int iVar15;
  byte *pbVar16;
  undefined1 uVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;

  *(undefined4 *)(param_1 + 0x2cf4) = 0;
  *(undefined4 *)(param_1 + 0x2c28) = 0;
  if (*(int *)(param_1 + 0x1e68) != 0) {
    uVar7 = param_2[2];
    uVar2 = uVar7 & 7;
    bVar10 = *(byte *)(*param_2 + (uVar7 >> 3));
    if ((int)uVar7 < param_2[4]) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    *(char *)(param_1 + 0x2c25) = (char)(((uint)bVar10 << uVar2 & 0xff) >> 7);
  }
  iVar3 = *(int *)(param_1 + 0x254);
  if (*(int *)(iVar3 + 0xc) == 0) {
    return 0xffffffff;
  }
  uVar2 = param_2[2];
  if (*(int *)(iVar3 + 0x30) == 0xa8) {
    uVar19 = *(uint *)(*param_2 + (uVar2 >> 3));
    uVar7 = uVar2 + 2;
    if ((uint)param_2[4] <= uVar2 + 2) {
      uVar7 = param_2[4];
    }
    param_2[2] = uVar7;
    bVar1 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
             uVar19 >> 0x18) << (uVar2 & 7)) >> 0x1e == 1;
    uVar2 = (uint)bVar1;
    *(uint *)(param_1 + 0x1dec) = uVar2;
    *(uint *)(param_1 + 0x1df8) = uVar2;
    *(bool *)(param_1 + 0x1fd9) = bVar1;
  }
  else {
    uVar7 = param_2[4];
    if (uVar2 + 2 <= (uint)param_2[4]) {
      uVar7 = uVar2 + 2;
    }
    param_2[2] = uVar7;
    uVar2 = *(uint *)(param_1 + 0x1df8);
  }
  *(undefined1 *)(param_1 + 0x2c24) = 0;
  if (uVar2 != 0) {
    uVar2 = param_2[2];
    uVar7 = uVar2 & 7;
    bVar10 = *(byte *)(*param_2 + (uVar2 >> 3));
    if ((int)uVar2 < param_2[4]) {
      uVar2 = uVar2 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_1 + 0x2c24) = (char)(((uint)bVar10 << uVar7 & 0xff) >> 7);
  }
  uVar7 = param_2[2];
  iVar15 = *param_2;
  uVar2 = param_2[4];
  uVar19 = uVar7 & 7;
  iVar3 = *(int *)(iVar3 + 0x9c);
  bVar10 = *(byte *)(iVar15 + (uVar7 >> 3));
  if ((int)uVar7 < (int)uVar2) {
    uVar7 = uVar7 + 1;
  }
  param_2[2] = uVar7;
  iVar12 = -((int)(((uint)bVar10 << uVar19) << 0x18) >> 0x1f);
  *(int *)(param_1 + 0x7a8) = iVar12;
  if (iVar3 == 0) {
    iVar12 = iVar12 + 1;
    *(undefined4 *)(param_1 + 0x2d6c) = 0;
    *(int *)(param_1 + 0x7a8) = iVar12;
    bVar1 = false;
LAB_00349358:
    if (iVar12 == 1) {
      bVar1 = true;
    }
    if (bVar1) {
LAB_003496b6:
      uVar8 = 0x2dac;
      uVar2 = param_2[2] + 7;
      uVar7 = param_2[4];
      if (uVar2 <= (uint)param_2[4]) {
        uVar7 = uVar2;
      }
      param_2[2] = uVar7;
      if (*(int *)(param_1 + 0x2dac) != 0) {
        return 0;
      }
      iVar12 = *(int *)(param_1 + 0x7a8);
      bVar1 = iVar12 == 7 || iVar12 == 1;
      if (bVar1) {
        uVar2 = 0x2c20;
        uVar8 = 1;
      }
      if (iVar12 == 7 || iVar12 == 1) {
        *(undefined4 *)(param_1 + uVar2) = uVar8;
      }
    }
    else {
      bVar1 = false;
      if (*(int *)(param_1 + 0x2dac) != 0) {
        return 0;
      }
    }
    iVar15 = *param_2;
    uVar2 = param_2[4];
    if (iVar12 == 2) goto LAB_0034972e;
  }
  else {
    if (iVar12 == 0) {
      uVar19 = uVar7 & 7;
      bVar10 = *(byte *)(iVar15 + (uVar7 >> 3));
      if ((int)uVar7 < (int)uVar2) {
        uVar7 = uVar7 + 1;
      }
      param_2[2] = uVar7;
      if ((int)(((uint)bVar10 << uVar19) << 0x18) < 0) {
        *(undefined4 *)(param_1 + 0x2d6c) = 0;
        *(undefined4 *)(param_1 + 0x7a8) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x2d6c) = 0;
        *(undefined4 *)(param_1 + 0x7a8) = 3;
        iVar3 = FUN_003473ec(param_1,param_2);
        if (iVar3 < 0) {
          return 0xbebbb1b7;
        }
        if (*(short *)(param_1 + 0x1fd6) != 0) {
          iVar12 = *(int *)(param_1 + 0x7a8);
          bVar1 = iVar12 == 7;
          goto LAB_00349358;
        }
        *(undefined4 *)(param_1 + 0x7a8) = 7;
      }
      goto LAB_003496b6;
    }
    *(undefined4 *)(param_1 + 0x2d6c) = 0;
    *(undefined4 *)(param_1 + 0x7a8) = 2;
    bVar1 = false;
    if (*(int *)(param_1 + 0x2dac) != 0) {
      return 0;
    }
LAB_0034972e:
    iVar12 = 2;
    *(uint *)(param_1 + 0x2c20) = *(uint *)(param_1 + 0x2c20) ^ 1;
  }
  uVar7 = param_2[2];
  if (uVar7 + 5 <= uVar2) {
    uVar2 = uVar7 + 5;
  }
  uVar19 = *(uint *)(iVar15 + (uVar7 >> 3));
  param_2[2] = uVar2;
  uVar2 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
           uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1b;
  if (uVar2 == 0) {
    return 0xffffffff;
  }
  pbVar16 = (byte *)(param_1 + 0x1e80);
  iVar3 = *(int *)(param_1 + 0x1e64);
  if (iVar3 == 0) {
    *pbVar16 = (&DAT_005721b0)[uVar2];
    *(bool *)(param_1 + 0x1fe1) = uVar2 < 9;
  }
  else {
    *pbVar16 = (&DAT_005721d0)[uVar2];
    *(bool *)(param_1 + 0x1fe1) = iVar3 != 2;
  }
  *(uint *)(param_1 + 0x1fb8) = uVar2;
  if (uVar2 < 9) {
    uVar7 = param_2[2];
    uVar2 = uVar7 & 7;
    bVar10 = *(byte *)(*param_2 + (uVar7 >> 3));
    if ((int)uVar7 < param_2[4]) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    *(char *)(param_1 + 0x1fd8) = (char)(((uint)bVar10 << uVar2 & 0xff) >> 7);
  }
  else {
    *(undefined1 *)(param_1 + 0x1fd8) = 0;
  }
  if (iVar3 == 1) {
    uVar2 = param_2[2];
    uVar7 = uVar2 & 7;
    bVar10 = *(byte *)(*param_2 + (uVar2 >> 3));
    if ((int)uVar2 < param_2[4]) {
      uVar2 = uVar2 + 1;
    }
    param_2[2] = uVar2;
    *(char *)(param_1 + 0x1fe1) = (char)(((uint)bVar10 << uVar7 & 0xff) >> 7);
  }
  *(undefined1 *)(param_1 + 0x1f94) = 0;
  if (*(int *)(param_1 + 0x1e54) == 1) {
    uVar7 = param_2[2];
    iVar3 = *param_2;
    iVar15 = param_2[4];
    uVar19 = uVar7 & 7;
    uVar9 = uVar7 >> 3;
    uVar13 = -((int)(((uint)*(byte *)(iVar3 + uVar9) << uVar19) << 0x18) >> 0x1f);
    uVar2 = 1;
    if ((int)uVar7 < iVar15) {
      uVar6 = uVar7 + 1;
      param_2[2] = uVar6;
      if (uVar13 != 0) {
        uVar9 = uVar6 >> 3;
        uVar19 = uVar6 & 7;
        uVar13 = -((int)(((uint)*(byte *)(iVar3 + uVar9) << uVar19) << 0x18) >> 0x1f);
        if (iVar15 <= (int)uVar6) goto LAB_00349770;
        uVar6 = uVar7 + 2;
        param_2[2] = uVar6;
        if (uVar13 != 0) {
          uVar2 = uVar6 >> 3;
          uVar19 = uVar6 & 7;
          if ((int)uVar6 < iVar15) {
            uVar6 = uVar7 + 3;
          }
          uVar19 = (uint)*(byte *)(iVar3 + uVar2) << uVar19;
          goto LAB_00349786;
        }
        goto LAB_00349bae;
      }
LAB_00349ed8:
      uVar2 = uVar13;
LAB_00349bae:
      iVar3 = ((uVar2 & 0xff) >> 1) + uVar2 + 9;
      iVar20 = 1 << (iVar3 - 1U & 0xff);
      iVar22 = 1 << (uVar2 + 7 & 0xff);
      uVar17 = (undefined1)uVar2;
      iVar15 = uVar2 + 8;
    }
    else {
      uVar6 = uVar7;
      if (uVar13 == 0) goto LAB_00349ed8;
LAB_00349770:
      param_2[2] = uVar6;
      if (uVar13 == 0) goto LAB_00349bae;
      uVar19 = (uint)*(byte *)(iVar3 + uVar9) << uVar19;
LAB_00349786:
      param_2[2] = uVar6;
      if ((uVar19 & 0xff) >> 7 == 0) {
        uVar2 = 2;
        goto LAB_00349bae;
      }
      iVar22 = 0x400;
      iVar20 = 0x1000;
      iVar15 = 0xb;
      iVar3 = 0xd;
      uVar17 = 3;
    }
    *(undefined1 *)(param_1 + 0x1fe0) = uVar17;
  }
  else {
    uVar2 = (uint)*(byte *)(param_1 + 0x1fe0);
    iVar3 = uVar2 + 9 + (uint)(*(byte *)(param_1 + 0x1fe0) >> 1);
    iVar22 = 1 << (uVar2 + 7 & 0xff);
    iVar15 = uVar2 + 8;
    iVar20 = 1 << (iVar3 - 1U & 0xff);
  }
  *(int *)(param_1 + 0x1e70) = iVar3;
  *(int *)(param_1 + 0x1e74) = iVar15;
  *(int *)(param_1 + 0x1e78) = iVar20;
  *(int *)(param_1 + 0x1e7c) = iVar22;
  if (*(int *)(param_1 + 0x1dec) != 0 && iVar12 != 3) {
    uVar7 = param_2[2];
    uVar19 = *(uint *)(*param_2 + (uVar7 >> 3));
    uVar2 = uVar7 + 2;
    if ((uint)param_2[4] <= uVar7 + 2) {
      uVar2 = param_2[4];
    }
    param_2[2] = uVar2;
    *(byte *)(param_1 + 0x1fd9) =
         (byte)(((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                 uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e);
  }
  if (*(int *)(param_1 + 0x1de8) == 0) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar7 = param_2[2];
    uVar2 = uVar7 & 7;
    bVar10 = *(byte *)(*param_2 + (uVar7 >> 3));
    if ((int)uVar7 < param_2[4]) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    *(uint *)(param_1 + 0x2d70) = ((uint)bVar10 << uVar2 & 0xff) >> 7;
  }
  else {
    *(undefined4 *)(param_1 + 0x2d70) = 0;
  }
  if (*(int *)(param_1 + 0x2d34) != 0) {
    FUN_00347478(param_1);
  }
  iVar3 = *(int *)(param_1 + 0x7a8);
  if (iVar3 == 2) {
    bVar10 = *pbVar16;
    if (bVar10 < 5) {
      *(undefined4 *)(param_1 + 0x1fe8) = 0;
    }
    else if (bVar10 < 0xd) {
      *(undefined4 *)(param_1 + 0x1fe8) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x1fe8) = 2;
    }
    uVar2 = param_2[2];
    iVar20 = *param_2;
    iVar12 = param_2[4];
    uVar7 = uVar2 & 7;
    uVar19 = uVar2 >> 3;
    iVar15 = ((uint)*(byte *)(iVar20 + uVar19) << uVar7) << 0x18;
    iVar3 = 2;
    if ((int)uVar2 < iVar12) {
      uVar9 = uVar2 + 1;
      param_2[2] = uVar9;
      if (iVar15 < 0) goto LAB_00349edc;
      uVar19 = uVar9 >> 3;
      uVar7 = uVar9 & 7;
      iVar22 = -((int)(((uint)*(byte *)(iVar20 + uVar19) << uVar7) << 0x18) >> 0x1f);
      if (iVar12 <= (int)uVar9) goto LAB_003497f6;
      uVar9 = uVar2 + 2;
      param_2[2] = uVar9;
      if (iVar22 != 0) goto LAB_00349ee0;
      uVar19 = uVar9 >> 3;
      uVar7 = uVar9 & 7;
      uVar13 = -((int)(((uint)*(byte *)(iVar20 + uVar19) << uVar7) << 0x18) >> 0x1f);
      if (iVar12 <= (int)uVar9) goto LAB_00349808;
      uVar9 = uVar2 + 3;
      param_2[2] = uVar9;
      if (uVar13 == 0) {
        uVar19 = uVar9 >> 3;
        uVar7 = uVar9 & 7;
        if ((int)uVar9 < iVar12) {
          uVar9 = uVar2 + 4;
        }
        uVar7 = (uint)*(byte *)(iVar20 + uVar19) << uVar7;
        goto LAB_00349816;
      }
    }
    else {
      iVar22 = 0;
      uVar9 = uVar2;
      if (iVar15 < 0) {
LAB_00349edc:
        iVar3 = 0;
      }
      else {
LAB_003497f6:
        param_2[2] = uVar9;
        if (iVar22 == 0) {
          uVar13 = ((uint)*(byte *)(iVar20 + uVar19) << uVar7 & 0xff) >> 7;
LAB_00349808:
          param_2[2] = uVar9;
          if (uVar13 == 0) {
            uVar7 = (uint)*(byte *)(iVar20 + uVar19) << uVar7;
LAB_00349816:
            param_2[2] = uVar9;
            iVar3 = 4 - ((uVar7 & 0xff) >> 7);
          }
        }
        else {
LAB_00349ee0:
          iVar3 = iVar22;
        }
      }
    }
    bVar5 = (&DAT_005722b4)[iVar3 + (uint)(bVar10 < 0xd) * 5];
    *(byte *)(param_1 + 0x1e6c) = bVar5;
    if (bVar5 == 4) {
      uVar2 = param_2[2];
      iVar12 = *param_2;
      iVar3 = param_2[4];
      uVar7 = uVar2 & 7;
      uVar19 = uVar2 >> 3;
      iVar15 = ((uint)*(byte *)(iVar12 + uVar19) << uVar7) << 0x18;
      if ((int)uVar2 < iVar3) {
        uVar9 = uVar2 + 1;
        param_2[2] = uVar9;
        if (iVar15 < 0) goto LAB_00349ee4;
        uVar19 = uVar9 >> 3;
        uVar7 = uVar9 & 7;
        iVar20 = -((int)(((uint)*(byte *)(iVar12 + uVar19) << uVar7) << 0x18) >> 0x1f);
        if (iVar3 <= (int)uVar9) goto LAB_00349c1c;
        uVar9 = uVar2 + 2;
        param_2[2] = uVar9;
        if (iVar20 == 0) {
          uVar19 = uVar9 >> 3;
          uVar7 = uVar9 & 7;
          if ((int)uVar9 < iVar3) {
            uVar9 = uVar2 + 3;
          }
          uVar7 = (uint)*(byte *)(iVar12 + uVar19) << uVar7;
          goto LAB_00349c2c;
        }
      }
      else {
        iVar20 = 0;
        uVar9 = uVar2;
        if (iVar15 < 0) {
LAB_00349ee4:
          iVar20 = 0;
        }
        else {
LAB_00349c1c:
          param_2[2] = uVar9;
          if (iVar20 == 0) {
            uVar7 = (uint)*(byte *)(iVar12 + uVar19) << uVar7;
LAB_00349c2c:
            iVar20 = 3 - ((uVar7 & 0xff) >> 7);
            param_2[2] = uVar9;
          }
        }
      }
      *(undefined *)(param_1 + 0x1e6d) = (&DAT_005722ac)[iVar20 + (uint)(bVar10 < 0xd) * 4];
      uVar7 = param_2[2];
      uVar19 = *(uint *)(*param_2 + (uVar7 >> 3));
      uVar2 = param_2[4];
      if (uVar7 + 6 <= (uint)param_2[4]) {
        uVar2 = uVar7 + 6;
      }
      param_2[2] = uVar2;
      *(byte *)(param_1 + 0x1fd4) =
           (byte)(((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                   uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1a);
      uVar7 = param_2[2];
      uVar2 = *(uint *)(*param_2 + (uVar7 >> 3));
      uVar9 = uVar7 & 7;
      uVar19 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18) << uVar9;
      uVar2 = uVar7 + 6;
      if ((uint)param_2[4] <= uVar7 + 6) {
        uVar2 = param_2[4];
      }
      param_2[2] = uVar2;
      uVar2 = (uint)*(byte *)(param_1 + 0x1fd4);
      uVar7 = uVar19 >> 0x1a;
      *(undefined4 *)(param_1 + 0x2c10) = 1;
      *(byte *)(param_1 + 0x1fd5) = (byte)(uVar19 >> 0x1a);
      if (uVar2 == 0) {
        if (0x1f < uVar7) {
          uVar9 = 0xffffffc0;
        }
        iVar3 = (uVar7 * -2 + 0xff) * 0x40;
        if (uVar7 < 0x20) {
          uVar9 = 0xffffffc0;
        }
        else {
          iVar3 = iVar3 + 0x2000;
        }
      }
      else {
        uVar9 = uVar2 + 0x20;
        if (uVar7 < 0x20) {
          iVar3 = uVar7 << 6;
        }
        else {
          iVar3 = (uVar7 - 0x40) * 0x40;
        }
      }
      pbVar18 = (byte *)(param_1 + 0x2207);
      pbVar16 = (byte *)(param_1 + 0x2007);
      pbVar4 = (byte *)(param_1 + 0x2107);
      pbVar21 = pbVar18;
      do {
        while( true ) {
          pbVar16 = pbVar16 + 1;
          pbVar21 = pbVar21 + 1;
          uVar13 = (int)(uVar9 * *pbVar16 + iVar3 + 0x20) >> 6;
          bVar10 = (byte)uVar13;
          uVar19 = (int)(uVar9 * (*pbVar21 - 0x80) + 0x2020) >> 6;
          if ((uVar13 & 0xffffff00) != 0) {
            bVar10 = (byte)((int)-uVar13 >> 0x1f);
          }
          *pbVar16 = bVar10;
          if ((uVar19 & 0xffffff00) == 0) break;
          *pbVar21 = (byte)((int)-uVar19 >> 0x1f);
          if (pbVar4 == pbVar16) goto LAB_00349d36;
        }
        *pbVar21 = (byte)uVar19;
      } while (pbVar4 != pbVar16);
LAB_00349d36:
      if (uVar2 == 0) {
        if (0x1f < uVar7) {
          pbVar16 = (byte *)0xffffffc0;
        }
        iVar3 = (uVar7 * -2 + 0xff) * 0x40;
        if (uVar7 < 0x20) {
          pbVar16 = (byte *)0xffffffc0;
        }
        else {
          iVar3 = iVar3 + 0x2000;
        }
      }
      else {
        if (uVar7 < 0x20) {
          iVar3 = uVar7 << 6;
        }
        else {
          iVar3 = (uVar7 - 0x40) * 0x40;
        }
        pbVar16 = (byte *)(uVar2 + 0x20);
      }
      pbVar21 = (byte *)(param_1 + 0x2307);
      do {
        while( true ) {
          pbVar4 = pbVar4 + 1;
          pbVar21 = pbVar21 + 1;
          uVar7 = (int)((int)pbVar16 * (uint)*pbVar4 + iVar3 + 0x20) >> 6;
          bVar10 = (byte)uVar7;
          uVar2 = (int)((int)pbVar16 * (*pbVar21 - 0x80) + 0x2020) >> 6;
          if ((uVar7 & 0xffffff00) != 0) {
            bVar10 = (byte)((int)-uVar7 >> 0x1f);
          }
          *pbVar4 = bVar10;
          if ((uVar2 & 0xffffff00) == 0) break;
          *pbVar21 = (byte)((int)-uVar2 >> 0x1f);
          if (pbVar18 == pbVar4) goto LAB_00349db4;
        }
        *pbVar21 = (byte)uVar2;
      } while (pbVar18 != pbVar4);
LAB_00349db4:
      bVar5 = *(byte *)(param_1 + 0x1e6c);
      *(undefined4 *)(param_1 + 0x2d24) = *(undefined4 *)(param_1 + 0x164c);
      if ((bVar5 & 0xfd) == 0) goto LAB_00349b94;
      if ((bVar5 != 4) ||
         (uVar2 = *(byte *)(param_1 + 0x1e6d) & 0xfd, (*(byte *)(param_1 + 0x1e6d) & 0xfd) != 0))
      goto LAB_0034984c;
LAB_00349852:
      *(uint *)(param_1 + 0x164c) = uVar2;
LAB_00349854:
      sVar11 = *(short *)(param_1 + 0x1e6c);
      if (sVar11 == 4) goto LAB_00349ba8;
      uVar8 = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2d24) = *(undefined4 *)(param_1 + 0x164c);
      if ((bVar5 & 0xfd) != 0) {
LAB_0034984c:
        uVar2 = 1;
        goto LAB_00349852;
      }
LAB_00349b94:
      *(undefined4 *)(param_1 + 0x164c) = 0;
      if (bVar5 != 0) goto LAB_00349854;
      sVar11 = *(short *)(param_1 + 0x1e6c);
LAB_00349ba8:
      uVar8 = 0;
    }
    uVar2 = (uint)(bVar5 == 3 || sVar11 == 0x304);
    *(undefined4 *)(param_1 + 0x1700) = uVar8;
    if (bVar5 != 3 && sVar11 != 0x304) {
      *(uint *)(param_1 + 0x1ff8) = uVar2;
      memset(*(void **)(param_1 + 0x1fec),uVar2,
             *(int *)(param_1 + 0x2c8) * *(int *)(param_1 + 0x2cc));
    }
    else {
      uVar2 = FUN_003476dc(*(undefined4 *)(param_1 + 0x1fec),param_1 + 0x1ff8,param_1);
      if ((int)uVar2 < 0) {
        return 0xffffffff;
      }
      av_log(*(undefined4 *)(param_1 + 0x254),0x30,
             "MB MV Type plane encoding: Imode: %i, Invert: %i\n",(int)uVar2 >> 1,uVar2 & 1);
    }
    uVar2 = FUN_003476dc(*(undefined4 *)(param_1 + 0x768),param_1 + 0x2004,param_1);
    if ((int)uVar2 < 0) {
      return 0xffffffff;
    }
    uVar7 = uVar2 & 1;
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,"MB Skip plane encoding: Imode: %i, Invert: %i\n",
           (int)uVar2 >> 1,uVar7);
    uVar13 = param_2[2];
    iVar3 = *param_2;
    uVar19 = param_2[4];
    uVar9 = *(uint *)(iVar3 + (uVar13 >> 3));
    uVar2 = uVar13 + 2;
    if (uVar19 <= uVar13 + 2) {
      uVar2 = uVar19;
    }
    param_2[2] = uVar2;
    *(uint *)(param_1 + 0x16c8) =
         ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
          ) << (uVar13 & 7)) >> 0x1e;
    uVar13 = *(uint *)(iVar3 + (uVar2 >> 3));
    uVar9 = uVar2 + 2;
    if (uVar19 <= uVar2 + 2) {
      uVar9 = uVar19;
    }
    iVar3 = *(int *)(param_1 + 0x1e58);
    param_2[2] = uVar9;
    puVar14 = &DAT_00b19be4 +
              (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar2 & 7)) >> 0x1e) * 0x10;
    *(undefined **)(param_1 + 0x1fe4) = puVar14;
joined_r0x00349936:
    if (iVar3 != 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x30,"VOP DQuant info\n",puVar14,uVar7);
      FUN_00347598(param_1);
    }
    *(undefined4 *)(param_1 + 0x1fa0) = 0;
    if (*(int *)(param_1 + 0x1e5c) == 0) {
      iVar3 = *(int *)(param_1 + 0x7a8);
      *(undefined1 *)(param_1 + 0x1fa4) = 1;
    }
    else {
      uVar2 = param_2[2];
      uVar7 = uVar2 & 7;
      bVar10 = *(byte *)(*param_2 + (uVar2 >> 3));
      if ((int)uVar2 < param_2[4]) {
        uVar2 = uVar2 + 1;
      }
      param_2[2] = uVar2;
      iVar3 = -((int)(((uint)bVar10 << uVar7) << 0x18) >> 0x1f);
      *(char *)(param_1 + 0x1fa4) = (char)iVar3;
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x7a8);
      }
      else {
        uVar7 = param_2[2];
        uVar19 = *(uint *)(*param_2 + (uVar7 >> 3));
        uVar2 = uVar7 + 2;
        if ((uint)param_2[4] <= uVar7 + 2) {
          uVar2 = param_2[4];
        }
        param_2[2] = uVar2;
        iVar3 = *(int *)(param_1 + 0x7a8);
        *(undefined4 *)(param_1 + 0x1fa0) =
             *(undefined4 *)
              (&DAT_005722c0 +
              (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e) * 4);
      }
    }
  }
  else if (iVar3 == 3) {
    if (*pbVar16 < 5) {
      *(undefined4 *)(param_1 + 0x1fe8) = 0;
    }
    else {
      if (*pbVar16 < 0xd) {
        uVar8 = 1;
      }
      else {
        uVar8 = 2;
      }
      *(undefined4 *)(param_1 + 0x1fe8) = uVar8;
    }
    uVar7 = param_2[2];
    uVar2 = uVar7 & 7;
    bVar10 = *(byte *)(*param_2 + (uVar7 >> 3));
    uVar8 = *(undefined4 *)(param_1 + 0x164c);
    if ((int)uVar7 < param_2[4]) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    uVar2 = ((uint)bVar10 << uVar2 & 0xff) >> 7;
    *(uint *)(param_1 + 0x164c) = uVar2;
    *(undefined4 *)(param_1 + 0x2d24) = uVar8;
    *(char *)(param_1 + 0x1e6c) = (char)uVar2;
    *(uint *)(param_1 + 0x1700) = uVar2;
    uVar2 = FUN_003476dc(*(undefined4 *)(param_1 + 0x1ff0),param_1 + 0x1ffc,param_1);
    if ((int)uVar2 < 0) {
      return 0xffffffff;
    }
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,
           "MB Direct Type plane encoding: Imode: %i, Invert: %i\n",(int)uVar2 >> 1,uVar2 & 1);
    uVar2 = FUN_003476dc(*(undefined4 *)(param_1 + 0x768),param_1 + 0x2004,param_1);
    if ((int)uVar2 < 0) {
      return 0xffffffff;
    }
    uVar7 = uVar2 & 1;
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,"MB Skip plane encoding: Imode: %i, Invert: %i\n",
           (int)uVar2 >> 1,uVar7);
    uVar13 = param_2[2];
    iVar3 = *param_2;
    uVar19 = param_2[4];
    uVar9 = *(uint *)(iVar3 + (uVar13 >> 3));
    uVar2 = uVar13 + 2;
    if (uVar19 <= uVar13 + 2) {
      uVar2 = uVar19;
    }
    param_2[2] = uVar2;
    *(uint *)(param_1 + 0x16c8) =
         ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
          ) << (uVar13 & 7)) >> 0x1e;
    uVar13 = *(uint *)(iVar3 + (uVar2 >> 3));
    uVar9 = uVar2 + 2;
    if (uVar19 <= uVar2 + 2) {
      uVar9 = uVar19;
    }
    iVar3 = *(int *)(param_1 + 0x1e58);
    param_2[2] = uVar9;
    puVar14 = &DAT_00b19be4 +
              (((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                uVar13 >> 0x18) << (uVar2 & 7)) >> 0x1e) * 0x10;
    *(undefined **)(param_1 + 0x1fe4) = puVar14;
    goto joined_r0x00349936;
  }
  if (*(int *)(param_1 + 0x2d70) != 0) goto LAB_0034964e;
  uVar2 = param_2[2];
  iVar12 = *param_2;
  uVar7 = uVar2 & 7;
  iVar15 = param_2[4];
  bVar10 = *(byte *)(iVar12 + (uVar2 >> 3));
  if ((int)uVar2 < iVar15) {
    uVar2 = uVar2 + 1;
  }
  param_2[2] = uVar2;
  if ((int)(((uint)bVar10 << uVar7) << 0x18) < 0) {
    uVar7 = uVar2 & 7;
    bVar10 = *(byte *)(iVar12 + (uVar2 >> 3));
    if ((int)uVar2 < iVar15) {
      uVar2 = uVar2 + 1;
    }
    param_2[2] = uVar2;
    *(int *)(param_1 + 0x1f98) = 1 - ((int)(((uint)bVar10 << uVar7) << 0x18) >> 0x1f);
    if (!(iVar3 != 7 && iVar3 != 1)) goto LAB_00349b04;
LAB_0034998c:
    uVar2 = param_2[2];
  }
  else {
    *(undefined4 *)(param_1 + 0x1f98) = 0;
    if (!(iVar3 == 7 || iVar3 == 1)) goto LAB_0034998c;
LAB_00349b04:
    uVar19 = param_2[2];
    uVar7 = -((int)(((uint)*(byte *)(iVar12 + (uVar19 >> 3)) << (uVar19 & 7)) << 0x18) >> 0x1f);
    iVar20 = 0;
    if ((int)uVar19 < iVar15) {
      uVar2 = uVar19 + 1;
      param_2[2] = uVar2;
      if (uVar7 != 0) {
        uVar7 = uVar2 >> 3;
        uVar9 = uVar2 & 7;
        if ((int)uVar2 < iVar15) {
          uVar2 = uVar19 + 2;
        }
        uVar7 = ((uint)*(byte *)(iVar12 + uVar7) << uVar9 & 0xff) >> 7;
        goto LAB_00349b22;
      }
    }
    else {
      uVar2 = uVar19;
      if (uVar7 != 0) {
LAB_00349b22:
        iVar20 = uVar7 + 1;
        param_2[2] = uVar2;
      }
    }
    *(int *)(param_1 + 0x1f9c) = iVar20;
  }
  uVar7 = uVar2 & 7;
  bVar10 = *(byte *)(iVar12 + (uVar2 >> 3));
  if ((int)uVar2 < iVar15) {
    uVar2 = uVar2 + 1;
  }
  param_2[2] = uVar2;
  *(uint *)(param_1 + 0x16d4) = ((uint)bVar10 << uVar7 & 0xff) >> 7;
LAB_0034964e:
  if (iVar3 == 7) {
    *(undefined4 *)(param_1 + 0x2d6c) = 1;
    *(undefined4 *)(param_1 + 0x7a8) = 3;
  }
  return 0;
}

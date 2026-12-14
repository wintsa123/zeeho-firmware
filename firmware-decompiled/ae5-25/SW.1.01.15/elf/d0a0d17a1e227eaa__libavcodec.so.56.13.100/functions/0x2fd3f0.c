// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0050b188，根据条件分支处理，读写参数对象字段，使用常量 0x124、0x104。
// 名称：FUN_002fd3f0
// 地址：0x2fd3f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_002fd3f0(undefined2 *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  uVar10 = param_2[2];
  iVar8 = *param_2;
  iVar5 = *(int *)(param_3 + param_4 * 0x10 + 0xa4);
  uVar7 = param_2[4];
  uVar3 = *(uint *)(iVar8 + (uVar10 >> 3));
  uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << (uVar10 & 7)) >> 0x17;
  uVar9 = (uint)*(short *)(iVar5 + uVar3 * 4);
  iVar4 = (int)*(short *)(iVar5 + uVar3 * 4 + 2);
  if (iVar4 < 0) {
    uVar10 = uVar10 + 9;
    if (uVar7 <= uVar10) {
      uVar10 = uVar7;
    }
    uVar3 = *(uint *)(iVar8 + (uVar10 >> 3));
    iVar4 = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18) << (uVar10 & 7)) >> (iVar4 + 0x20U & 0xff)) + uVar9;
    uVar9 = (uint)*(short *)(iVar5 + iVar4 * 4);
    iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
  }
  uVar3 = uVar9 & 7;
  uVar6 = iVar4 + uVar10;
  if (uVar7 <= iVar4 + uVar10) {
    uVar6 = uVar7;
  }
  param_2[2] = uVar6;
  bVar1 = (&DAT_0050b188)[(int)uVar9 >> 3];
  uVar10 = (uint)bVar1;
  if ((bVar1 & 0x3f) == 0) {
    uVar10 = (uint)(bVar1 >> 6);
    if (uVar10 != 0) {
      if (uVar10 == 3) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar10 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar11 = uVar6 & 7;
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << uVar11) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar10 = iVar4 + 3;
      }
      uVar11 = uVar6 & 7;
      bVar1 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar1 << uVar11) << 0x18) < 0) {
        uVar10 = -uVar10;
      }
      *param_1 = (short)((int)(uVar10 * param_6 + 8) >> 4);
    }
    if (uVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar4 = (int)uVar10 >> 6;
    if (iVar4 != 0) {
      if (iVar4 == 3) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        iVar4 = iVar4 + 3;
      }
      uVar11 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar11) << 0x18) < 0) {
        iVar4 = -iVar4;
      }
      *param_1 = (short)(iVar4 * param_6 + 8 >> 4);
    }
    uVar11 = (uVar10 & 0x3f) >> 4;
    if ((bVar1 & 0x30) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
      }
      uVar12 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[1] = (short)((int)(uVar11 * param_7 + 8) >> 4);
    }
    uVar11 = (uVar10 & 0xf) >> 2;
    if ((bVar1 & 0xc) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
      }
      uVar12 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[4] = (short)((int)(uVar11 * param_7 + 8) >> 4);
    }
    uVar10 = uVar10 & 3;
    if ((bVar1 & 3) == 0) {
      uVar3 = uVar3 | 1;
    }
    else {
      if (uVar10 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar10 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar11 = uVar6 & 7;
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << uVar11) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar10 = iVar4 + 2;
      }
      uVar11 = uVar6 & 7;
      bVar1 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar1 << uVar11) << 0x18) < 0) {
        uVar10 = -uVar10;
      }
      uVar3 = uVar3 | 1;
      param_1[5] = (short)((int)(uVar10 * param_8 + 8) >> 4);
    }
  }
  if ((int)(uVar9 << 0x1d) < 0) {
    uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
    iVar13 = *(int *)(param_3 + param_5 * 0x10 + 0xe4);
    uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
    iVar5 = (int)*(short *)(iVar13 + uVar10 * 4);
    iVar4 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
    if (iVar4 < 0) {
      uVar6 = uVar6 + 9;
      if (uVar7 <= uVar6) {
        uVar6 = uVar7;
      }
      uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
      iVar4 = iVar5 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7)) >>
                      (iVar4 + 0x20U & 0xff));
      iVar5 = (int)*(short *)(iVar13 + iVar4 * 4);
      iVar4 = (int)*(short *)(iVar13 + iVar4 * 4 + 2);
    }
    uVar6 = uVar6 + iVar4;
    if (uVar7 <= uVar6) {
      uVar6 = uVar7;
    }
    param_2[2] = uVar6;
    bVar1 = (&DAT_0050b188)[iVar5];
    uVar10 = (uint)bVar1;
    iVar4 = (int)uVar10 >> 6;
    if (iVar4 != 0) {
      if (iVar4 == 3) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        iVar4 = iVar4 + 3;
      }
      uVar11 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar11) << 0x18) < 0) {
        iVar4 = -iVar4;
      }
      param_1[2] = (short)(iVar4 * param_8 + 8 >> 4);
    }
    uVar11 = (uVar10 & 0x3f) >> 4;
    if ((bVar1 & 0x30) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
      }
      uVar12 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[3] = (short)((int)(uVar11 * param_8 + 8) >> 4);
    }
    uVar11 = (uVar10 & 0xf) >> 2;
    if ((bVar1 & 0xc) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
      }
      uVar12 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[6] = (short)((int)(uVar11 * param_8 + 8) >> 4);
    }
    uVar10 = uVar10 & 3;
    if ((bVar1 & 3) != 0) {
      if (uVar10 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar10 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar11 = uVar6 & 7;
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << uVar11) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar10 = iVar4 + 2;
      }
      uVar11 = uVar6 & 7;
      bVar1 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar1 << uVar11) << 0x18) < 0) {
        uVar10 = -uVar10;
      }
      param_1[7] = (short)((int)(uVar10 * param_8 + 8) >> 4);
    }
  }
  if ((int)(uVar9 << 0x1e) < 0) {
    uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
    iVar13 = *(int *)(param_3 + param_5 * 0x10 + 0xe4);
    uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
    iVar5 = (int)*(short *)(iVar13 + uVar10 * 4);
    iVar4 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
    if (iVar4 < 0) {
      uVar6 = uVar6 + 9;
      if (uVar7 <= uVar6) {
        uVar6 = uVar7;
      }
      uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
      iVar4 = iVar5 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                         (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7)) >>
                      (iVar4 + 0x20U & 0xff));
      iVar5 = (int)*(short *)(iVar13 + iVar4 * 4);
      iVar4 = (int)*(short *)(iVar13 + iVar4 * 4 + 2);
    }
    uVar6 = uVar6 + iVar4;
    if (uVar7 <= uVar6) {
      uVar6 = uVar7;
    }
    param_2[2] = uVar6;
    bVar1 = (&DAT_0050b188)[iVar5];
    uVar10 = (uint)bVar1;
    iVar4 = (int)uVar10 >> 6;
    if (iVar4 != 0) {
      if (iVar4 == 3) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        iVar4 = iVar4 + 3;
      }
      uVar11 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar11) << 0x18) < 0) {
        iVar4 = -iVar4;
      }
      param_1[8] = (short)(iVar4 * param_8 + 8 >> 4);
    }
    uVar11 = (uVar10 & 0x3f) >> 4;
    if ((bVar1 & 0x30) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
      }
      uVar12 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[0xc] = (short)((int)(uVar11 * param_8 + 8) >> 4);
    }
    uVar11 = (uVar10 & 0xf) >> 2;
    if ((bVar1 & 0xc) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar11 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                  uVar11 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar11 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar11 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar12 = uVar6 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar12) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
      }
      uVar12 = uVar6 & 7;
      bVar2 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar2 << uVar12) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[9] = (short)((int)(uVar11 * param_8 + 8) >> 4);
    }
    uVar10 = uVar10 & 3;
    if ((bVar1 & 3) != 0) {
      if (uVar10 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar10 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
        if (iVar5 < 0) {
          uVar6 = uVar6 + 9;
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          iVar5 = iVar4 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar6 = uVar6 + iVar5;
        if (uVar7 <= uVar6) {
          uVar6 = uVar7;
        }
        param_2[2] = uVar6;
        if (0x17 < iVar4) {
          uVar11 = uVar6 & 7;
          uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
          uVar6 = uVar6 + (iVar4 - 0x17U);
          if (uVar7 <= uVar6) {
            uVar6 = uVar7;
          }
          param_2[2] = uVar6;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << uVar11) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar10 = iVar4 + 2;
      }
      uVar11 = uVar6 & 7;
      bVar1 = *(byte *)(iVar8 + (uVar6 >> 3));
      if ((int)uVar6 < (int)uVar7) {
        uVar6 = uVar6 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar1 << uVar11) << 0x18) < 0) {
        uVar10 = -uVar10;
      }
      param_1[0xd] = (short)((int)(uVar10 * param_8 + 8) >> 4);
    }
  }
  if ((int)(uVar9 << 0x1f) < 0) {
    uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
    iVar5 = *(int *)(param_3 + param_5 * 0x10 + 0x104);
    uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar6 & 7)) >> 0x17;
    iVar13 = (int)*(short *)(iVar5 + uVar10 * 4);
    iVar4 = (int)*(short *)(iVar5 + uVar10 * 4 + 2);
    if (iVar4 < 0) {
      uVar6 = uVar6 + 9;
      if (uVar7 <= uVar6) {
        uVar6 = uVar7;
      }
      uVar10 = *(uint *)(iVar8 + (uVar6 >> 3));
      iVar4 = (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                uVar10 >> 0x18) << (uVar6 & 7)) >> (iVar4 + 0x20U & 0xff)) + iVar13;
      iVar13 = (int)*(short *)(iVar5 + iVar4 * 4);
      iVar4 = (int)*(short *)(iVar5 + iVar4 * 4 + 2);
    }
    uVar10 = uVar6 + iVar4;
    if (uVar7 <= uVar6 + iVar4) {
      uVar10 = uVar7;
    }
    param_2[2] = uVar10;
    bVar1 = (&DAT_0050b188)[iVar13];
    uVar9 = (uint)bVar1;
    iVar4 = (int)uVar9 >> 6;
    uVar6 = uVar10;
    if (iVar4 != 0) {
      uVar11 = uVar10;
      if (iVar4 == 3) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar6 = *(uint *)(iVar8 + (uVar10 >> 3));
        uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18) << (uVar10 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar6 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar6 * 4 + 2);
        if (iVar5 < 0) {
          uVar10 = uVar10 + 9;
          if (uVar7 <= uVar10) {
            uVar10 = uVar7;
          }
          uVar6 = *(uint *)(iVar8 + (uVar10 >> 3));
          iVar5 = iVar4 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                             (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar10 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar11 = uVar10 + iVar5;
        if (uVar7 <= uVar10 + iVar5) {
          uVar11 = uVar7;
        }
        param_2[2] = uVar11;
        if (0x17 < iVar4) {
          uVar10 = uVar11 & 7;
          uVar6 = *(uint *)(iVar8 + (uVar11 >> 3));
          uVar11 = uVar11 + (iVar4 - 0x17U);
          if (uVar7 <= uVar11) {
            uVar11 = uVar7;
          }
          param_2[2] = uVar11;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << uVar10) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        iVar4 = iVar4 + 3;
      }
      bVar2 = *(byte *)(iVar8 + (uVar11 >> 3));
      uVar10 = uVar11;
      if ((int)uVar11 < (int)uVar7) {
        uVar10 = uVar11 + 1;
      }
      param_2[2] = uVar10;
      uVar6 = uVar11;
      if ((int)uVar11 < (int)uVar7) {
        uVar6 = uVar10;
      }
      if ((int)(((uint)bVar2 << (uVar11 & 7)) << 0x18) < 0) {
        iVar4 = -iVar4;
      }
      param_1[10] = (short)(iVar4 * param_8 + 8 >> 4);
    }
    uVar11 = (uVar9 & 0x3f) >> 4;
    uVar12 = uVar10;
    if ((bVar1 & 0x30) != 0) {
      if (uVar11 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar6 = *(uint *)(iVar8 + (uVar10 >> 3));
        uVar6 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                 uVar6 >> 0x18) << (uVar10 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar6 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar6 * 4 + 2);
        if (iVar5 < 0) {
          uVar10 = uVar10 + 9;
          if (uVar7 <= uVar10) {
            uVar10 = uVar7;
          }
          uVar6 = *(uint *)(iVar8 + (uVar10 >> 3));
          iVar5 = iVar4 + (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                             (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18) << (uVar10 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar10 = uVar10 + iVar5;
        if (uVar7 <= uVar10) {
          uVar10 = uVar7;
        }
        param_2[2] = uVar10;
        if (0x17 < iVar4) {
          uVar6 = uVar10 & 7;
          uVar11 = *(uint *)(iVar8 + (uVar10 >> 3));
          uVar10 = uVar10 + (iVar4 - 0x17U);
          if (uVar7 <= uVar10) {
            uVar10 = uVar7;
          }
          param_2[2] = uVar10;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                   uVar11 >> 0x18) << uVar6) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar11 = iVar4 + 2;
        uVar6 = uVar10;
      }
      bVar2 = *(byte *)(iVar8 + (uVar10 >> 3));
      uVar12 = uVar10;
      if ((int)uVar10 < (int)uVar7) {
        uVar12 = uVar10 + 1;
      }
      param_2[2] = uVar12;
      if ((int)uVar10 < (int)uVar7) {
        uVar6 = uVar12;
      }
      if ((int)(((uint)bVar2 << (uVar10 & 7)) << 0x18) < 0) {
        uVar11 = -uVar11;
      }
      param_1[0xb] = (short)((int)(uVar11 * param_8 + 8) >> 4);
    }
    uVar10 = (uVar9 & 0xf) >> 2;
    uVar11 = uVar12;
    if ((bVar1 & 0xc) != 0) {
      if (uVar10 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar10 = *(uint *)(iVar8 + (uVar12 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar12 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar10 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
        if (iVar5 < 0) {
          uVar12 = uVar12 + 9;
          if (uVar7 <= uVar12) {
            uVar12 = uVar7;
          }
          uVar10 = *(uint *)(iVar8 + (uVar12 >> 3));
          iVar5 = iVar4 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar12 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar12 = uVar12 + iVar5;
        if (uVar7 <= uVar12) {
          uVar12 = uVar7;
        }
        param_2[2] = uVar12;
        if (0x17 < iVar4) {
          uVar10 = uVar12 & 7;
          uVar6 = *(uint *)(iVar8 + (uVar12 >> 3));
          uVar12 = uVar12 + (iVar4 - 0x17U);
          if (uVar7 <= uVar12) {
            uVar12 = uVar7;
          }
          param_2[2] = uVar12;
          iVar4 = (1 << (iVar4 - 0x17U & 0xff) |
                  ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << uVar10) >> (0x37U - iVar4 & 0xff)) + 0x16;
        }
        uVar10 = iVar4 + 2;
        uVar6 = uVar12;
      }
      bVar2 = *(byte *)(iVar8 + (uVar12 >> 3));
      uVar11 = uVar12;
      if ((int)uVar12 < (int)uVar7) {
        uVar11 = uVar12 + 1;
      }
      param_2[2] = uVar11;
      if ((int)uVar12 < (int)uVar7) {
        uVar6 = uVar11;
      }
      if ((int)(((uint)bVar2 << (uVar12 & 7)) << 0x18) < 0) {
        uVar10 = -uVar10;
      }
      param_1[0xe] = (short)((int)(uVar10 * param_8 + 8) >> 4);
    }
    uVar9 = uVar9 & 3;
    if ((bVar1 & 3) != 0) {
      if (uVar9 == 2) {
        iVar13 = *(int *)(param_3 + 0x124);
        uVar10 = *(uint *)(iVar8 + (uVar11 >> 3));
        uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                  uVar10 >> 0x18) << (uVar11 & 7)) >> 0x17;
        iVar4 = (int)*(short *)(iVar13 + uVar10 * 4);
        iVar5 = (int)*(short *)(iVar13 + uVar10 * 4 + 2);
        if (iVar5 < 0) {
          uVar11 = uVar11 + 9;
          if (uVar7 <= uVar11) {
            uVar11 = uVar7;
          }
          uVar10 = *(uint *)(iVar8 + (uVar11 >> 3));
          iVar5 = iVar4 + (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar11 & 7)) >>
                          (iVar5 + 0x20U & 0xff));
          iVar4 = (int)*(short *)(iVar13 + iVar5 * 4);
          iVar5 = (int)*(short *)(iVar13 + iVar5 * 4 + 2);
        }
        uVar11 = uVar11 + iVar5;
        if (uVar7 <= uVar11) {
          uVar11 = uVar7;
        }
        param_2[2] = uVar11;
        if (0x17 < iVar4) {
          uVar9 = uVar11 & 7;
          uVar10 = *(uint *)(iVar8 + (uVar11 >> 3));
          uVar11 = uVar11 + (iVar4 - 0x17U);
          if (uVar7 <= uVar11) {
            uVar11 = uVar7;
          }
          param_2[2] = uVar11;
          iVar4 = (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18) << uVar9) >> (0x37U - iVar4 & 0xff) |
                  1 << (iVar4 - 0x17U & 0xff)) + 0x16;
        }
        uVar9 = iVar4 + 2;
        uVar6 = uVar11;
      }
      bVar1 = *(byte *)(iVar8 + (uVar11 >> 3));
      if ((int)uVar11 < (int)uVar7) {
        uVar6 = uVar11 + 1;
      }
      param_2[2] = uVar6;
      if ((int)(((uint)bVar1 << (uVar11 & 7)) << 0x18) < 0) {
        uVar9 = -uVar9;
      }
      param_1[0xf] = (short)((int)(uVar9 * param_8 + 8) >> 4);
    }
  }
  return uVar3;
}

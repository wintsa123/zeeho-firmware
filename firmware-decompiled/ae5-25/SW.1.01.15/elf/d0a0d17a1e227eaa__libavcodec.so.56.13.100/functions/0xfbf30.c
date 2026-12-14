// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log、code、av_crc_get_table、av_crc，使用字符串 "invalid channel mode: %d "，并访问全局量 DAT_00438390，根据条件分支处理。
// 名称：FUN_000fbf30
// 地址：0xfbf30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000fbf30(undefined4 param_1,int *param_2,uint *param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar7 = param_2[2];
  iVar6 = *param_2;
  uVar5 = param_2[4];
  uVar4 = *(uint *)(iVar6 + (uVar7 >> 3));
  uVar12 = uVar7 + 0xf;
  if (uVar5 <= uVar7 + 0xf) {
    uVar12 = uVar5;
  }
  param_2[2] = uVar12;
  if (((uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18)
      << (uVar7 & 7)) >> 0x11 == 0x7ffc) {
    uVar4 = uVar12 >> 3;
    uVar9 = uVar12 & 7;
    uVar7 = uVar12;
    if ((int)uVar12 < (int)uVar5) {
      uVar7 = uVar12 + 1;
    }
    bVar1 = *(byte *)(iVar6 + uVar4);
    if ((int)uVar12 < (int)uVar5) {
      uVar4 = uVar7 >> 3;
    }
    param_2[2] = uVar7;
    uVar2 = (uint)bVar1 << uVar9;
    if ((int)uVar12 < (int)uVar5) {
      uVar9 = uVar7 & 7;
    }
    param_3[8] = (uVar2 & 0xff) >> 7;
    uVar12 = uVar7 + 4;
    if (uVar5 <= uVar7 + 4) {
      uVar12 = uVar5;
    }
    uVar7 = *(uint *)(iVar6 + uVar4);
    uVar4 = uVar12 + 4;
    if (uVar5 <= uVar12 + 4) {
      uVar4 = uVar5;
    }
    param_2[2] = uVar12;
    uVar11 = *(uint *)(iVar6 + (uVar12 >> 3));
    param_2[2] = uVar4;
    uVar2 = *(uint *)(iVar6 + (uVar4 >> 3));
    uVar8 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
             uVar7 >> 0x18) << uVar9) >> 0x1c;
    uVar9 = ((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
             uVar2 >> 0x18) << (uVar4 & 7)) >> 0x1c;
    uVar7 = uVar4 + 4;
    if (uVar5 <= uVar4 + 4) {
      uVar7 = uVar5;
    }
    param_2[2] = uVar7;
    uVar12 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
              uVar11 >> 0x18) << (uVar12 & 7)) >> 0x1c;
    param_3[4] = uVar9;
    if (uVar9 < 8) {
      param_3[1] = uVar9 + 1;
      param_3[4] = 0;
    }
    else {
      if (10 < uVar9) {
        av_log(param_1,param_4 + 0x10,"invalid channel mode: %d\n",uVar9);
        return 0xbebbb1b7;
      }
      param_3[4] = uVar9 - 7;
      param_3[1] = 2;
    }
    uVar9 = *(uint *)(iVar6 + (uVar7 >> 3));
    uVar4 = uVar7 + 3;
    if (uVar5 <= uVar7 + 3) {
      uVar4 = uVar5;
    }
    param_2[2] = uVar4;
    uVar7 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18) << (uVar7 & 7);
    uVar9 = uVar7 >> 0x1d;
    if ((uVar7 & 0x7fffffff) >> 0x1d == 3) {
      av_log(param_1,param_4 + 0x10,"invalid sample size code (%d)\n",uVar9);
      uVar3 = 0xbebbb1b7;
    }
    else {
      uVar7 = uVar4 >> 3;
      uVar2 = uVar4 & 7;
      if ((int)uVar4 < (int)uVar5) {
        uVar4 = uVar4 + 1;
      }
      param_3[2] = (int)(char)(&DAT_00438390)[uVar9];
      bVar1 = *(byte *)(iVar6 + uVar7);
      param_2[2] = uVar4;
      if ((int)(((uint)bVar1 << uVar2) << 0x18) < 0) {
        av_log(param_1,param_4 + 0x10,"broken stream, invalid padding\n");
        uVar3 = 0xbebbb1b7;
      }
      else {
        uVar9 = *(uint *)(iVar6 + (uVar4 >> 3));
        uVar7 = uVar4 + 8;
        if (uVar5 <= uVar4 + 8) {
          uVar7 = uVar5;
        }
        param_2[2] = uVar7;
        uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                uVar9 >> 0x18) << (uVar4 & 7);
        uVar4 = uVar9 >> 0x18;
        uVar9 = uVar9 >> 0x19 & 0x40;
        if (((uVar4 & 0xc0) == 0x80) || (0xfd < uVar4)) {
LAB_000fc0e8:
          param_3[6] = 0xff;
          param_3[7] = 0;
          av_log(param_1,param_4 + 0x10,"sample/frame number invalid; utf8 fscked\n");
          uVar3 = 0xbebbb1b7;
        }
        else {
          uVar2 = uVar9 & uVar4;
          while (uVar2 != 0) {
            uVar10 = uVar7 & 7;
            uVar11 = uVar7 + 8;
            uVar9 = uVar9 << 5;
            uVar2 = *(uint *)(iVar6 + (uVar7 >> 3));
            uVar7 = uVar11;
            if (uVar5 <= uVar11) {
              uVar7 = uVar5;
            }
            param_2[2] = uVar7;
            uVar2 = (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                      uVar2 >> 0x18) << uVar10) >> 0x18) - 0x80;
            if (uVar2 >> 6 != 0) goto LAB_000fc0e8;
            uVar4 = uVar4 * 0x40 + uVar2;
            uVar2 = uVar4 & uVar9;
          }
          param_3[6] = uVar4 & uVar9 * 2 - 1;
          param_3[7] = 0;
          if (uVar8 == 0) {
            av_log(param_1,param_4 + 0x10,"reserved blocksize code: 0\n");
            uVar3 = 0xbebbb1b7;
          }
          else {
            if (uVar8 == 6) {
              uVar4 = uVar7 & 7;
              uVar2 = uVar7 + 8;
              uVar9 = *(uint *)(iVar6 + (uVar7 >> 3));
              uVar7 = uVar2;
              if (uVar5 <= uVar2) {
                uVar7 = uVar5;
              }
              param_2[2] = uVar7;
              param_3[3] = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                              (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << uVar4) >> 0x18) + 1;
            }
            else if (uVar8 == 7) {
              uVar4 = uVar7 & 7;
              uVar2 = uVar7 + 0x10;
              uVar9 = *(uint *)(iVar6 + (uVar7 >> 3));
              uVar7 = uVar2;
              if (uVar5 <= uVar2) {
                uVar7 = uVar5;
              }
              param_2[2] = uVar7;
              param_3[3] = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                              (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << uVar4) >> 0x10) + 1;
            }
            else {
              param_3[3] = *(uint *)(&DAT_00438624 + uVar8 * 4);
            }
            if (uVar12 < 0xc) {
              *param_3 = *(uint *)(&DAT_00438664 + uVar12 * 4);
            }
            else if (uVar12 == 0xc) {
              uVar12 = *(uint *)(iVar6 + (uVar7 >> 3));
              if (uVar7 + 8 <= uVar5) {
                uVar5 = uVar7 + 8;
              }
              param_2[2] = uVar5;
              *param_3 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >> 0x18)
                         * 1000;
            }
            else if (uVar12 == 0xd) {
              uVar12 = *(uint *)(iVar6 + (uVar7 >> 3));
              if (uVar7 + 0x10 <= uVar5) {
                uVar5 = uVar7 + 0x10;
              }
              param_2[2] = uVar5;
              *param_3 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                           (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >> 0x10;
            }
            else {
              if (uVar12 != 0xe) {
                av_log(param_1,param_4 + 0x10,"illegal sample rate code %d\n",0xf);
                return 0xbebbb1b7;
              }
              uVar12 = *(uint *)(iVar6 + (uVar7 >> 3));
              if (uVar7 + 0x10 <= uVar5) {
                uVar5 = uVar7 + 0x10;
              }
              param_2[2] = uVar5;
              *param_3 = (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 |
                            (uVar12 >> 0x10 & 0xff) << 8 | uVar12 >> 0x18) << (uVar7 & 7)) >> 0x10)
                         * 10;
            }
            uVar5 = param_2[4];
            if (param_2[2] + 8U <= (uint)param_2[4]) {
              uVar5 = param_2[2] + 8U;
            }
            param_2[2] = uVar5;
            uVar3 = av_crc_get_table(0);
            iVar6 = param_2[2];
            if (iVar6 < 0) {
              iVar6 = iVar6 + 7;
            }
            iVar6 = av_crc(uVar3,0,*param_2,iVar6 >> 3);
            uVar3 = 0;
            if (iVar6 != 0) {
              av_log(param_1,param_4 + 0x10,"header crc mismatch\n");
              uVar3 = 0xbebbb1b7;
            }
          }
        }
      }
    }
  }
  else {
    av_log(param_1,param_4 + 0x10,"invalid sync code\n");
    uVar3 = 0xbebbb1b7;
  }
  return uVar3;
}

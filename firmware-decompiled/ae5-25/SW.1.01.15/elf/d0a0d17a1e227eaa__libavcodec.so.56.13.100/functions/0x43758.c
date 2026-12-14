// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、colour、av_malloc、FUN_000436c4，使用字符串 "Insufficient extradata size %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043758
// 地址：0x43758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00043758(int *param_1,uint param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  float fVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  double dVar10;
  ulonglong uVar11;

  iVar9 = *param_1;
  uVar3 = *(uint *)(iVar9 + 100);
  if ((int)uVar3 < 0x334) {
    av_log(iVar9,0x10,"Insufficient extradata size %d\n",uVar3);
    uVar1 = 0xbebbb1b7;
  }
  else {
    puVar2 = *(uint **)(iVar9 + 0x60);
    uVar4 = *puVar2;
    uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
            uVar4 >> 0x18;
    if (uVar4 < uVar3) {
      av_log(iVar9,0x10,"Insufficient extradata size: expected %u got %d\n",uVar4,uVar3);
      uVar1 = 0xbebbb1b7;
    }
    else {
      uVar3 = puVar2[5];
      uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      *(uint *)(iVar9 + 0x80) = uVar4;
      uVar3 = puVar2[6];
      uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
              uVar3 >> 0x18;
      *(uint *)(iVar9 + 0x84) = uVar3;
      if (((int)uVar4 < 0x1001) && ((int)uVar3 < 0x1001)) {
        if (((int)uVar3 < 1) || ((int)uVar4 < 1)) {
          av_log(iVar9,0x10,"Frame dimensions %dx%d too small",uVar4,uVar3);
          uVar1 = 0xbebbb1b7;
        }
        else {
          uVar3 = puVar2[2];
          uVar4 = puVar2[1];
          uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                  uVar3 >> 0x18;
          uVar11 = (ulonglong)uVar3;
          av_log(iVar9,0x30,"Encoder version %u.%u\n",
                 uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                 uVar4 >> 0x18,uVar3);
          uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 4);
          uVar3 = (uint)(1 < (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18));
          if (uVar3 == param_2) {
            uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x30);
            uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
            param_1[0x109] = uVar3;
            if (uVar3 < 0x101) {
              av_log(iVar9,0x30,"%d free colour(s)\n",uVar3,uVar11);
              uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x10);
              uVar4 = *(uint *)(*(int *)(iVar9 + 0x60) + 0xc);
              av_log(iVar9,0x30,"Display dimensions %ux%u\n",
                     uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18,
                     uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18);
              av_log(iVar9,0x30,"Coded dimensions %dx%d\n",*(undefined4 *)(iVar9 + 0x80),
                     *(undefined4 *)(iVar9 + 0x84));
              uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x1c);
              fVar6 = (float)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18);
              av_log(iVar9,0x30,"%g frames per second\n",fVar6,(double)fVar6);
              uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x20);
              av_log(iVar9,0x30,"Bitrate %u bps\n",
                     uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18);
              uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x24);
              fVar6 = (float)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18);
              av_log(iVar9,0x30,"Max. lead time %g ms\n",fVar6,(double)fVar6);
              uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x28);
              fVar6 = (float)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18);
              av_log(iVar9,0x30,"Max. lag time %g ms\n",fVar6,(double)fVar6);
              uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x2c);
              fVar6 = (float)(uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                              (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18);
              dVar10 = (double)fVar6;
              av_log(iVar9,0x30,"Max. seek time %g ms\n",fVar6,dVar10);
              if (param_2 == 0) {
                param_1[0x10e] = 0;
                param_1[0x10f] = 0x100;
              }
              else {
                if (*(int *)(iVar9 + 100) < 0x33c) {
                  av_log(iVar9,0x10,"Insufficient extradata size %d for v2\n",*(int *)(iVar9 + 100),
                         dVar10);
                  return 0xbebbb1b7;
                }
                uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x34);
                uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
                param_1[0x10e] = uVar3;
                av_log(iVar9,0x30,"Slice split %d\n",uVar3,dVar10);
                uVar3 = *(uint *)(*(int *)(iVar9 + 0x60) + 0x38);
                uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                        uVar3 >> 0x18;
                param_1[0x10f] = uVar3;
                if (0xfe < uVar3 - 2) {
                  av_log(iVar9,0x10,"Incorrect number of used colours %d\n",uVar3,dVar10);
                  return 0xbebbb1b7;
                }
                av_log(iVar9,0x30,"Used colours %d\n",uVar3,dVar10);
              }
              if (param_2 == 0) {
                iVar7 = 0x34;
              }
              else {
                iVar7 = 0x3c;
              }
              puVar2 = (uint *)(param_1 + 1);
              pbVar8 = (byte *)(iVar7 + *(int *)(iVar9 + 0x60));
              do {
                puVar5 = puVar2 + 1;
                *puVar2 = (uint)pbVar8[1] << 8 | (uint)*pbVar8 << 0x10 | (uint)pbVar8[2] |
                          0xff000000;
                puVar2 = puVar5;
                pbVar8 = pbVar8 + 3;
              } while (puVar5 != (uint *)(param_1 + 0x101));
              iVar7 = *(int *)(iVar9 + 0x7c);
              uVar3 = *(int *)(iVar9 + 0x78) + 0xfU & 0xfffffff0;
              param_1[0x105] = uVar3;
              iVar7 = av_malloc(iVar7 * uVar3);
              param_1[0x104] = iVar7;
              if (iVar7 == 0) {
                av_log(iVar9,0x10,"Cannot allocate mask plane\n");
                uVar1 = 0xfffffff4;
              }
              else {
                iVar9 = param_1[0x10f];
                *param_3 = (int)param_1;
                FUN_000436c4(param_3,param_2,iVar9);
                if (param_1[0x10e] != 0) {
                  iVar9 = param_1[0x10f];
                  *param_4 = (int)param_1;
                  FUN_000436c4(param_4,param_2,iVar9);
                }
                uVar1 = 0;
                param_1[0x10d] = 1;
              }
            }
            else {
              av_log(iVar9,0x10,"Incorrect number of changeable palette entries: %d\n",uVar3,uVar11)
              ;
              uVar1 = 0xbebbb1b7;
            }
          }
          else {
            av_log(iVar9,0x10,"Header version doesn\'t match codec tag\n",uVar3,uVar11);
            uVar1 = 0xffffffff;
          }
        }
      }
      else {
        av_log(iVar9,0x10,"Frame dimensions %dx%d too large",uVar4,uVar3);
        uVar1 = 0xbebbb1b7;
      }
    }
  }
  return uVar1;
}

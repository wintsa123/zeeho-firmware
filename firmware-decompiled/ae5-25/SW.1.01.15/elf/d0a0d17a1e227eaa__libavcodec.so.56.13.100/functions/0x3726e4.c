// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、FUN_003e7d00、FUN_00340694、abort、memset，使用字符串 "skipping small junk packet "，并访问全局量 DAT_005729cc，根据条件分支处理。
// 名称：FUN_003726e4
// 地址：0x3726e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003726e4(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  byte *__src;
  byte *pbVar4;
  int iVar5;
  size_t sVar6;
  uint uVar7;
  short *__s;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  short *psVar12;
  byte *pbVar13;
  int *piVar14;
  int iVar15;
  short *local_4c;
  uint local_30 [3];

  iVar11 = *(int *)(param_4 + 0x1c);
  if (iVar11 < 0x10) {
    av_log(param_1,0x18,"skipping small junk packet\n");
    *param_3 = 0;
    return iVar11;
  }
  iVar3 = *(int *)(param_4 + 0x18);
  uVar7 = (uint)*(byte *)(iVar3 + 6);
  if (uVar7 - 1 < 3) {
    pbVar10 = (byte *)(iVar3 + 0x10);
    iVar5 = iVar11 + -0x10;
    if (uVar7 == 2) {
      if (iVar5 < 4) {
        av_log(param_1,0x10,"packet is too small\n");
        return -0x16;
      }
      uVar7 = *(uint *)(iVar3 + 0x10);
      iVar5 = iVar11 + -0x14;
      pbVar10 = (byte *)(iVar3 + 0x14);
      uVar7 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
              uVar7 >> 0x18;
      uVar7 = uVar7 - (uVar7 >> 1 & 0x55555555);
      uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
      uVar7 = uVar7 + (uVar7 >> 4) & 0xf0f0f0f;
      uVar7 = uVar7 + (uVar7 >> 8);
      uVar7 = uVar7 + (uVar7 >> 0x10) & 0x3f;
    }
    else if (uVar7 == 3) {
      uVar7 = 1;
      iVar5 = 0;
    }
    else {
      uVar7 = 0;
    }
    piVar14 = *(int **)(param_1 + 0x3c);
    iVar15 = piVar14[1];
    iVar3 = FUN_003e7d00(iVar5,iVar15);
    uVar2 = FUN_003e7d00(*(int *)(param_1 + 0x1b0) * (uVar7 + iVar3),
                         *(undefined4 *)(param_1 + 0x1a0));
    param_2[0x13] = uVar2;
    iVar11 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar11) {
      __s = (short *)*param_2;
      local_4c = __s;
      if (uVar7 != 0) {
        sVar6 = *(int *)(param_1 + 0x1b0) * uVar7;
        if (*(int *)(param_1 + 0x1a0) * param_2[0x13] < (int)sVar6) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",
                 "avctx->block_align * silent_chunks <= frame->nb_samples * avctx->channels",
                 "libavcodec/vmdaudio.c",0xc1);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (*piVar14 == 2) {
          memset(__s,0,sVar6 * 2);
          local_4c = __s + sVar6;
        }
        else {
          memset(__s,0x80,sVar6);
          __s = (short *)((int)__s + sVar6);
        }
      }
      if (0 < iVar3) {
        uVar7 = iVar3 * iVar15;
        if (*(int *)(param_1 + 0x1a0) < 2) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar7 & 1;
        }
        if (uVar8 != 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","(buf_size & (avctx->channels > 1)) == 0",
                 "libavcodec/vmdaudio.c",0xcf);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        sVar6 = piVar14[1];
        __src = pbVar10;
        if ((int)sVar6 <= (int)uVar7) {
          do {
            if (*piVar14 == 2) {
              iVar11 = *(int *)(param_1 + 0x1a0);
              pbVar13 = __src + sVar6;
              if (iVar11 < 1) {
                psVar12 = local_4c;
              }
              else {
                sVar1 = *(short *)__src;
                *local_4c = sVar1;
                local_30[0] = (int)sVar1;
                if (iVar11 != 1) {
                  sVar1 = *(short *)(__src + 2);
                  local_4c[1] = sVar1;
                  local_30[1] = (int)sVar1;
                }
                __src = __src + iVar11 * 2;
                psVar12 = local_4c + iVar11;
              }
              if (__src < pbVar13) {
                uVar8 = 0;
                do {
                  pbVar4 = __src + 1;
                  uVar9 = (uint)*__src;
                  if ((int)(uVar9 << 0x18) < 0) {
                    iVar3 = local_30[uVar8] - (uint)*(ushort *)(&DAT_005729cc + (uVar9 & 0x7f) * 2);
                  }
                  else {
                    iVar3 = local_30[uVar8] + (uint)*(ushort *)(&DAT_005729cc + uVar9 * 2);
                  }
                  if ((iVar3 + 0x8000U & 0xffff0000) == 0) {
                    uVar9 = (uint)(short)iVar3;
                  }
                  else {
                    uVar9 = iVar3 >> 0x1f ^ 0x7fff;
                  }
                  *psVar12 = (short)uVar9;
                  local_30[uVar8] = uVar9;
                  __src = pbVar4;
                  uVar8 = uVar8 ^ iVar11 - 1U;
                  psVar12 = psVar12 + 1;
                } while (pbVar13 != pbVar4);
              }
              local_4c = local_4c + *(int *)(param_1 + 0x1b0);
            }
            else {
              memcpy(__s,__src,sVar6);
              sVar6 = piVar14[1];
              __s = (short *)((int)__s + *(int *)(param_1 + 0x1b0));
              pbVar13 = __src + sVar6;
            }
            __src = pbVar13;
          } while ((int)sVar6 <= (int)(pbVar10 + (uVar7 - (int)pbVar13)));
        }
      }
      *param_3 = 1;
      return *(int *)(param_4 + 0x1c);
    }
  }
  else {
    iVar11 = -0x16;
    av_log(param_1,0x10,"unknown block type: %d\n");
  }
  return iVar11;
}

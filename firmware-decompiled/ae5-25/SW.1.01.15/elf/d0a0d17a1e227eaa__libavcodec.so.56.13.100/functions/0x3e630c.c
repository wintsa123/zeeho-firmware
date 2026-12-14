// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memset、FUN_003e6144、memcpy，使用字符串 "Invalid chroma block position "，根据条件分支处理，包含循环遍历。
// 名称：FUN_003e630c
// 地址：0x3e630c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e630c(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  short *psVar5;
  void *__dest;
  short *psVar6;
  int iVar7;
  size_t sVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  void *__dest_00;
  short *psVar19;
  int iVar20;
  int iVar21;
  uint local_40;
  int local_38;

  if (param_2 != 0) {
    iVar18 = *(int *)(param_1 + 0x3c);
    uVar4 = param_2 + 4;
    iVar13 = *(int *)(iVar18 + 0x18);
    if ((uint)(iVar13 - *(int *)(iVar18 + 0x14)) <= uVar4) {
      av_log(param_1,0x10,"Invalid chroma block position\n");
      return -0x41444e49;
    }
    psVar6 = *(short **)(iVar18 + 0x1c);
    uVar9 = iVar13 - (int)psVar6;
    if (-1 < (int)uVar4) {
      if ((int)uVar9 < (int)uVar4) {
        uVar4 = uVar9;
      }
      psVar6 = (short *)((int)psVar6 + uVar4);
      uVar9 = iVar13 - (int)psVar6;
    }
    if ((int)uVar9 < 2) {
      sVar16 = 0;
      *(short **)(iVar18 + 0x14) = psVar6;
      uVar4 = 0;
      local_40 = 1;
      psVar19 = psVar6;
    }
    else {
      psVar19 = psVar6 + 1;
      *(short **)(iVar18 + 0x14) = psVar19;
      uVar9 = iVar13 - (int)psVar19;
      sVar16 = *psVar6;
      if ((int)uVar9 < 2) {
        local_40 = 1;
        uVar4 = 0;
        psVar6 = psVar19;
      }
      else {
        psVar5 = psVar6 + 2;
        *(short **)(iVar18 + 0x14) = psVar5;
        uVar9 = iVar13 - (int)psVar5;
        local_40 = (ushort)psVar6[1] + 1;
        uVar4 = (uint)(ushort)psVar6[1] << 1;
        psVar6 = psVar5;
      }
    }
    if (uVar9 <= uVar4) {
      av_log(param_1,0x10,"Invalid chroma block offset\n");
      return -0x41444e49;
    }
    if (uVar4 < uVar9) {
      uVar9 = uVar4;
    }
    *(uint *)(iVar18 + 0x14) = (int)psVar6 + uVar9;
    memset(*(void **)(iVar18 + 0xc),0,*(size_t *)(iVar18 + 0x10));
    iVar13 = FUN_003e6144(iVar18,*(undefined4 *)(iVar18 + 0xc),*(undefined4 *)(iVar18 + 0x10));
    if (iVar13 < 0) {
      av_log(param_1,0x10,"Chroma unpacking failed\n");
      return iVar13;
    }
    iVar7 = *(int *)(iVar18 + 4);
    pbVar10 = *(byte **)(iVar18 + 0xc);
    __dest = *(void **)(iVar7 + 4);
    __dest_00 = *(void **)(iVar7 + 8);
    if (sVar16 == 0) {
      uVar4 = *(uint *)(param_1 + 0x7c);
      iVar17 = *(int *)(iVar7 + 0x24);
      iVar21 = *(int *)(iVar7 + 0x28);
      iVar7 = (int)uVar4 >> 2;
      iVar15 = (int)__dest + iVar17;
      iVar14 = (int)__dest_00 + iVar21;
      if (0 < iVar7) {
        iVar20 = *(int *)(param_1 + 0x78) >> 1;
        local_38 = 0;
        pbVar11 = pbVar10;
        do {
          if (0 < iVar20) {
            if ((int)(pbVar10 + (iVar13 - (int)pbVar11)) < 1) {
              return 0;
            }
            iVar17 = 1;
            iVar7 = 0;
            pbVar12 = pbVar11;
            while( true ) {
              pbVar11 = pbVar12 + 1;
              uVar4 = (uint)*pbVar12;
              if (uVar4 != 0) {
                if (local_40 <= uVar4) {
                  return -0x41444e49;
                }
                uVar1 = psVar19[uVar4];
                uVar4 = (int)(uint)uVar1 >> 3;
                bVar2 = (byte)(uVar1 >> 8) & 0xf8 | (byte)((uint)((int)(uint)uVar1 >> 8) >> 5);
                bVar3 = (byte)((uVar4 & 0xff) >> 5) | (byte)uVar4 & 0xf8;
                *(byte *)(iVar15 + iVar17) = bVar3;
                *(byte *)(iVar15 + iVar7) = bVar3;
                *(byte *)((int)__dest + iVar17) = bVar3;
                *(byte *)((int)__dest + iVar7) = bVar3;
                *(byte *)(iVar14 + iVar17) = bVar2;
                *(byte *)(iVar14 + iVar7) = bVar2;
                *(byte *)((int)__dest_00 + iVar17) = bVar2;
                *(byte *)((int)__dest_00 + iVar7) = bVar2;
                iVar20 = *(int *)(param_1 + 0x78) >> 1;
              }
              iVar7 = iVar7 + 2;
              iVar17 = iVar17 + 2;
              if (iVar20 <= iVar7) break;
              pbVar12 = pbVar11;
              if ((int)(pbVar10 + (iVar13 - (int)pbVar11)) < 1) {
                return 0;
              }
            }
            uVar4 = *(uint *)(param_1 + 0x7c);
            iVar17 = *(int *)(*(int *)(iVar18 + 4) + 0x24);
            iVar21 = *(int *)(*(int *)(iVar18 + 4) + 0x28);
            iVar7 = (int)uVar4 >> 2;
          }
          __dest = (void *)((int)__dest + iVar17 * 2);
          iVar15 = iVar15 + iVar17 * 2;
          local_38 = local_38 + 1;
          __dest_00 = (void *)((int)__dest_00 + iVar21 * 2);
          iVar14 = iVar14 + iVar21 * 2;
        } while (local_38 < iVar7);
      }
      if ((uVar4 & 3) != 0) {
        iVar13 = ((int)(uVar4 + 1) >> 1) + iVar7 * -2;
        sVar8 = iVar17 * iVar13;
        memcpy(__dest,(void *)((int)__dest - sVar8),sVar8);
        sVar8 = *(int *)(*(int *)(iVar18 + 4) + 0x28) * iVar13;
        memcpy(__dest_00,(void *)((int)__dest_00 - sVar8),sVar8);
        return 0;
      }
    }
    else {
      iVar14 = *(int *)(param_1 + 0x7c);
      iVar15 = iVar14 >> 1;
      if (0 < iVar15) {
        iVar21 = 0;
        iVar17 = *(int *)(param_1 + 0x78) >> 1;
        pbVar11 = pbVar10;
        do {
          if (0 < iVar17) {
            if ((int)(pbVar10 + (iVar13 - (int)pbVar11)) < 1) {
              return 0;
            }
            iVar7 = 0;
            pbVar12 = pbVar11;
            while( true ) {
              pbVar11 = pbVar12 + 1;
              uVar4 = (uint)*pbVar12;
              if (uVar4 != 0) {
                if (local_40 <= uVar4) {
                  return -0x41444e49;
                }
                uVar1 = psVar19[uVar4];
                uVar4 = (int)(uint)uVar1 >> 3;
                *(byte *)((int)__dest + iVar7) = (byte)((uVar4 & 0xff) >> 5) | (byte)uVar4 & 0xf8;
                *(byte *)((int)__dest_00 + iVar7) =
                     (byte)(uVar1 >> 8) & 0xf8 | (byte)((uint)((int)(uint)uVar1 >> 8) >> 5);
                iVar17 = *(int *)(param_1 + 0x78) >> 1;
              }
              iVar7 = iVar7 + 1;
              if (iVar17 <= iVar7) break;
              pbVar12 = pbVar11;
              if ((int)(pbVar10 + (iVar13 - (int)pbVar11)) < 1) {
                return 0;
              }
            }
            iVar14 = *(int *)(param_1 + 0x7c);
            iVar7 = *(int *)(iVar18 + 4);
            iVar15 = iVar14 >> 1;
          }
          iVar21 = iVar21 + 1;
          __dest = (void *)((int)__dest + *(int *)(iVar7 + 0x24));
          __dest_00 = (void *)((int)__dest_00 + *(int *)(iVar7 + 0x28));
        } while (iVar21 < iVar15);
      }
      if (iVar14 << 0x1f < 0) {
        memcpy(__dest,(void *)((int)__dest - *(int *)(iVar7 + 0x24)),*(int *)(param_1 + 0x78) >> 1);
        memcpy(__dest_00,(void *)((int)__dest_00 - *(int *)(*(int *)(iVar18 + 4) + 0x28)),
               *(int *)(param_1 + 0x78) >> 1);
        return 0;
      }
    }
  }
  return 0;
}

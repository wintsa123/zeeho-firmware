// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、VectorSignedToFloat，使用字符串 "av_color_transfer_name"，并访问全局量 UNK_000533d0，根据条件分支处理。
// 名称：FUN_00067b54
// 地址：0x67b54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00067b54(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  byte *pbVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  void *__dest;
  uint uVar12;
  int iVar13;
  void *__dest_00;
  byte *pbVar15;
  byte *pbVar14;
  float *pfVar16;
  undefined *__src;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  uint local_230;
  float *local_22c;
  byte *local_228;
  float *local_224;
  byte *local_220;
  int local_21c;
  uint local_218;
  int local_1f0;
  int local_1e4;
  float local_1d0 [52];
  float afStack_100 [53];

  if (*(int *)(param_3 + 0x24) == 0) {
    local_230 = *(uint *)("av_color_transfer_name" + param_4 + 0xf);
    local_22c = *(float **)("av_color_transfer_name" + param_4 + 0xb);
    iVar5 = param_4 + 0x13090;
    local_218 = *(uint *)(param_3 + 0x44);
    iVar10 = param_4 + 0x11110;
    uVar19 = *(uint *)(param_3 + 0x4c);
    if (*(int *)(param_3 + 8) == 0) {
      iVar13 = 0;
      do {
        memcpy((void *)(((short)(ushort)(byte)"av_color_primaries_name"[param_4 + 0x17] * 2 + iVar13
                        ) * 0xc0 + iVar10),
               (void *)(((short)(ushort)(byte)"av_color_transfer_name"[param_4 + 7] * 2 + iVar13) *
                        0xc0 + iVar10),0xc0);
        iVar1 = (short)(ushort)(byte)"av_color_primaries_name"[param_4 + 0x17] * 2 + iVar13;
        iVar9 = (short)(ushort)(byte)"av_color_transfer_name"[param_4 + 7] * 2 + iVar13;
        iVar13 = iVar13 + 1;
        memcpy((void *)(iVar1 * 0xc0 + iVar5),(void *)(iVar9 * 0xc0 + iVar5),0xc0);
      } while (iVar13 != 4);
      local_21c = 4;
    }
    else {
      iVar13 = 0;
      do {
        memcpy((void *)(((short)(ushort)(byte)"av_color_primaries_name"[param_4 + 0x17] * 2 + iVar13
                        ) * 0xc0 + iVar10),&UNK_000533d0 + param_3,uVar19 << 2);
        iVar1 = (short)(ushort)(byte)"av_color_primaries_name"[param_4 + 0x17] * 2 + iVar13;
        iVar13 = iVar13 + 1;
        memcpy((void *)(iVar1 * 0xc0 + iVar5),(void *)(param_3 + 0x52950),uVar19 << 2);
      } while (iVar13 != 4);
      local_21c = 4;
    }
  }
  else {
    local_22c = *(float **)("av_color_transfer_name" + param_4 + 0xb);
    local_230 = *(uint *)("av_color_transfer_name" + param_4 + 0xf);
    local_21c = 0;
    uVar19 = *(uint *)(param_3 + 0x4c);
    local_218 = *(uint *)(param_3 + 0x44);
  }
  local_1e4 = param_4 + 0x11110;
  local_1f0 = param_4 + 0x13090;
  pbVar2 = *(byte **)(param_4 + 8);
  uVar12 = local_230;
  if (pbVar2 != (byte *)0x0) {
    __src = &UNK_000533d0 + param_3;
    uVar18 = (uint)(byte)"av_color_primaries_name"[param_4 + 0x17];
    pbVar15 = (byte *)("av_color_transfer_name" + param_4);
    do {
      pbVar14 = pbVar15 + 1;
      uVar11 = (uint)*pbVar15;
      iVar5 = uVar18 * 2;
      if (uVar18 < uVar11) {
        iVar10 = (iVar5 + local_21c) * 0xc0;
        __dest_00 = (void *)(local_1e4 + iVar10);
        __dest = (void *)(iVar10 + local_1f0);
        do {
          iVar5 = iVar5 + 1;
          memcpy(__dest_00,__src,uVar19 * 4);
          memcpy(__dest,__src + -0xa80,uVar19 * 4);
          uVar11 = (uint)*pbVar15;
          __dest_00 = (void *)((int)__dest_00 + 0xc0);
          __dest = (void *)((int)__dest + 0xc0);
        } while (iVar5 < (int)(uVar11 * 2));
        pbVar2 = *(byte **)(param_4 + 8);
      }
      __src = __src + 0xc0;
      uVar18 = uVar11;
      pbVar15 = pbVar14;
    } while (pbVar14 + (-0x1564d - param_4) < pbVar2);
    if (pbVar2 != (byte *)0x0) {
      iVar5 = (uVar19 - 2 >> 1) + 1;
      local_224 = (float *)(param_3 + 0x52e90);
      local_228 = (byte *)0x0;
      uVar18 = (uint)(byte)"av_color_primaries_name"[param_4 + 0x17];
      local_230 = (uint)local_22c;
      local_220 = (byte *)("av_color_transfer_name" + param_4);
      do {
        iVar10 = uVar18 * 2;
        uVar11 = (uint)*local_220;
        if (uVar18 < uVar11) {
          pfVar16 = (float *)(uVar18 * 0x180 + local_1f0);
          local_22c = (float *)((iVar10 + local_21c) * 0xc0 + local_1e4);
          iVar13 = param_1 + local_218 * 8 + (short)uVar18 * 0x400;
          do {
            if (((local_21c == 0) || (local_228 == (byte *)*param_5)) ||
               (local_228 == (byte *)param_5[1])) {
              pfVar20 = local_22c;
              pfVar17 = pfVar16;
            }
            else {
              pfVar20 = local_1d0;
              pfVar17 = afStack_100;
              if (0 < (int)uVar19) {
                pfVar3 = pfVar16 + local_21c * 0x30 + -0xc0;
                pfVar21 = local_22c + -0xc0;
                pfVar8 = local_1d0;
                do {
                  pfVar4 = (float *)(((int)afStack_100 - (int)local_1d0) + (int)pfVar8);
                  *pfVar8 = 0.0;
                  *pfVar4 = 0.0;
                  *pfVar8 = pfVar21[0xc0] * 0.33333334;
                  *pfVar4 = *pfVar4 + pfVar3[0xc0] * 0.33333334;
                  *pfVar8 = *pfVar8 + pfVar21[0x90] * 0.30150282;
                  *pfVar4 = *pfVar4 + pfVar3[0x90] * 0.30150282;
                  *pfVar8 = *pfVar8 + pfVar21[0x60] * 0.2181695;
                  *pfVar4 = *pfVar4 + pfVar3[0x60] * 0.2181695;
                  *pfVar8 = *pfVar8 + pfVar21[0x30] * 0.11516383;
                  *pfVar4 = *pfVar4 + pfVar3[0x30] * 0.11516383;
                  if (local_21c == 4) {
                    *pfVar8 = *pfVar8 + *pfVar21 * 0.0318305;
                    *pfVar4 = *pfVar4 + *pfVar3 * 0.0318305;
                  }
                  pfVar8 = pfVar8 + 1;
                  pfVar21 = pfVar21 + 1;
                  pfVar3 = pfVar3 + 1;
                } while (local_1d0 + uVar19 != pfVar8);
              }
            }
            (**(code **)(&DAT_00053ec4 + param_3))
                      (iVar13,local_218 * 0x140 + param_2,pfVar20,uVar19,iVar10 + 2);
            if ((local_228 == (byte *)*param_5) || (local_228 == (byte *)param_5[1])) {
              uVar18 = 1 - ((local_218 & 1) + uVar12 & 2);
              iVar1 = param_1 + iVar10 * 0x200 + ((uVar12 & 1) + local_218 * 2) * 4;
              if ((int)uVar19 < 2) {
                iVar9 = 0;
              }
              else {
                fVar22 = (float)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
                fVar23 = (float)VectorSignedToFloat(((int)(uVar12 << 0x1f) >> 0x1f ^ uVar18) +
                                                    (uVar12 & 1),(byte)(in_fpscr >> 0x16) & 3);
                iVar9 = iVar1 + 8;
                pfVar20 = local_224;
                iVar6 = iVar1;
                do {
                  iVar7 = iVar6 + 0x10;
                  *(float *)(iVar9 + -8) = *(float *)(iVar9 + -8) + fVar22 * *pfVar20;
                  *(float *)(iVar6 + 8) = *(float *)(iVar6 + 8) + fVar23 * pfVar20[1];
                  iVar9 = iVar9 + 0x10;
                  pfVar20 = pfVar20 + 2;
                  iVar6 = iVar7;
                } while (iVar1 + iVar5 * 0x10 != iVar7);
                iVar9 = iVar5 * 2;
              }
              if ((uVar19 & 1) != 0) {
                pfVar20 = (float *)(iVar1 + iVar9 * 8);
                fVar22 = (float)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
                *pfVar20 = *pfVar20 + fVar22 * local_224[iVar9];
              }
            }
            else {
              (**(code **)(param_3 + (int)("av_strtok" + uVar12 + 1) * 4))
                        (iVar13,local_224,pfVar17,local_230,local_218,uVar19);
            }
            iVar10 = iVar10 + 1;
            uVar12 = uVar12 + 1 & 3;
            iVar13 = iVar13 + 0x200;
            uVar11 = (uint)*local_220;
            local_230 = local_230 + uVar19 & 0x1ff;
            pfVar16 = pfVar16 + 0x30;
            local_22c = local_22c + 0x30;
          } while (iVar10 < (int)(uVar11 * 2));
          pbVar2 = *(byte **)(param_4 + 8);
        }
        local_228 = local_228 + 1;
        local_224 = local_224 + 0x30;
        uVar18 = uVar11;
        local_220 = local_220 + 1;
      } while (local_228 < pbVar2);
      local_22c = (float *)local_230;
    }
  }
  local_230 = uVar12;
  *(float **)("av_color_transfer_name" + param_4 + 0xb) = local_22c;
  *(uint *)("av_color_transfer_name" + param_4 + 0xf) = local_230;
  return;
}

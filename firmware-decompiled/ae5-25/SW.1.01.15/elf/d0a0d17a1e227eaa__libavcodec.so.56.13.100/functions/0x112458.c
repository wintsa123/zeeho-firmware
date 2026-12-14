// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log，使用字符串 "luma_log2_weight_denom %d is out of range "，并访问全局量 DAT_0002afe0，根据条件分支处理。
// 名称：FUN_00112458
// 地址：0x112458
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00112458(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint local_48;
  uint *local_44;
  uint *local_40;
  int local_3c;
  int *local_38;

  iVar4 = *(int *)(param_1 + 0x4e8);
  *(undefined4 *)(&DAT_0002afe0 + param_1) = 0;
  *(undefined4 *)(&DAT_0002afe4 + param_1) = 0;
  uVar2 = *(uint *)(param_1 + 0x4f0);
  uVar8 = *(uint *)(iVar4 + (uVar2 >> 3));
  uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
          ) << (uVar2 & 7);
  if (uVar8 < 0x8000000) {
    uVar12 = (0x1f - LZCOUNT(uVar8 | 1)) * 2 - 0x1f;
    uVar2 = (uVar2 + 0x20) - uVar12;
    *(uint *)(param_1 + 0x4f0) = uVar2;
    uVar8 = (uVar8 >> (uVar12 & 0xff)) - 1;
    iVar10 = *(int *)(param_1 + 0x13f8);
    *(uint *)(&DAT_0002afe8 + param_1) = uVar8;
  }
  else {
    uVar2 = uVar2 + (byte)(&DAT_0043feb8)[uVar8 >> 0x17];
    *(uint *)(param_1 + 0x4f0) = uVar2;
    iVar10 = *(int *)(param_1 + 0x13f8);
    uVar8 = (uint)(byte)(&DAT_0043fcb8)[uVar8 >> 0x17];
    *(uint *)(&DAT_0002afe8 + param_1) = uVar8;
  }
  if (iVar10 != 0) {
    uVar12 = *(uint *)(iVar4 + (uVar2 >> 3));
    uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18) << (uVar2 & 7);
    if (uVar12 < 0x8000000) {
      uVar13 = (0x1f - LZCOUNT(uVar12 | 1)) * 2 - 0x1f;
      uVar12 = (uVar12 >> (uVar13 & 0xff)) - 1;
      *(uint *)(param_1 + 0x4f0) = (uVar2 + 0x20) - uVar13;
    }
    else {
      *(uint *)(param_1 + 0x4f0) = uVar2 + (byte)(&DAT_0043feb8)[uVar12 >> 0x17];
      uVar12 = (uint)(byte)(&DAT_0043fcb8)[uVar12 >> 0x17];
    }
    *(uint *)(&DAT_0002afec + param_1) = uVar12;
  }
  if (uVar8 < 8) {
    uVar2 = *(uint *)(&DAT_0002afec + param_1);
  }
  else {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"luma_log2_weight_denom %d is out of range\n");
    uVar8 = 0;
    *(undefined4 *)(&DAT_0002afe8 + param_1) = 0;
    uVar2 = *(uint *)(&DAT_0002afec + param_1);
  }
  if (uVar2 < 8) {
    local_48 = 1 << (uVar2 & 0xff);
  }
  else {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"chroma_log2_weight_denom %d is out of range\n",uVar2);
    uVar8 = *(uint *)(&DAT_0002afe8 + param_1);
    local_48 = 1;
    *(undefined4 *)(&DAT_0002afec + param_1) = 0;
  }
  local_3c = 0;
  uVar2 = 1 << (uVar8 & 0xff);
  local_44 = (uint *)(&DAT_0002b2f0 + param_1);
  iVar4 = *(int *)(&DAT_0002afb8 + param_1);
  puVar6 = (uint *)(&DAT_0002aff0 + param_1);
  puVar11 = (undefined4 *)(&DAT_00089558 + param_1);
  local_40 = puVar6;
  local_38 = (int *)(&DAT_000306fc + param_1);
  do {
    *puVar11 = 0;
    puVar11[2] = 0;
    iVar10 = *local_38;
    if (iVar10 != 0) {
      iVar5 = *(int *)(param_1 + 0x4e8);
      iVar3 = *(int *)(param_1 + 0x13f8);
      puVar7 = local_44;
      puVar9 = local_40;
      do {
        while( true ) {
          uVar8 = *(uint *)(param_1 + 0x4f0);
          uVar12 = uVar8 + 1;
          bVar1 = *(byte *)(iVar5 + (uVar8 >> 3));
          *(uint *)(param_1 + 0x4f0) = uVar12;
          uVar13 = (uint)bVar1 << (uVar8 & 7);
          if ((uVar13 & 0x80) == 0) {
            *puVar9 = uVar2;
            puVar9[1] = (uVar13 & 0xff) >> 7;
          }
          else {
            uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                     uVar13 >> 0x18) << (uVar12 & 7);
            if (uVar13 < 0x8000000) {
              uVar14 = 0x1f - LZCOUNT(uVar13 | 1);
              uVar8 = (uVar8 + 0x20) - uVar14;
              uVar12 = (0x20 - uVar14) + uVar8;
              uVar13 = *(uint *)(iVar5 + (uVar8 >> 3));
              *(uint *)(param_1 + 0x4f0) = uVar12;
              uVar8 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18) << (uVar8 & 7)) >> (uVar14 & 0xff);
              if ((uVar8 & 1) == 0) {
                uVar8 = uVar8 >> 1;
              }
              else {
                uVar8 = -(uVar8 >> 1);
              }
            }
            else {
              uVar12 = uVar12 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
              *(uint *)(param_1 + 0x4f0) = uVar12;
              uVar8 = (uint)(char)(&DAT_0043fab8)[uVar13 >> 0x17];
            }
            *puVar9 = uVar8;
            uVar8 = *(uint *)(iVar5 + (uVar12 >> 3));
            uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar12 & 7);
            if (uVar8 < 0x8000000) {
              uVar12 = uVar12 + LZCOUNT(uVar8 | 1);
              uVar8 = 0x1f - LZCOUNT(uVar8 | 1);
              uVar13 = *(uint *)(iVar5 + (uVar12 >> 3));
              *(uint *)(param_1 + 0x4f0) = uVar12 + (0x20 - uVar8);
              uVar8 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8
                       | uVar13 >> 0x18) << (uVar12 & 7)) >> (uVar8 & 0xff);
              if ((int)(uVar8 << 0x1f) < 0) {
                uVar8 = -(uVar8 >> 1);
              }
              else {
                uVar8 = uVar8 >> 1;
              }
            }
            else {
              *(uint *)(param_1 + 0x4f0) = (byte)(&DAT_0043feb8)[uVar8 >> 0x17] + uVar12;
              uVar8 = (uint)(char)(&DAT_0043fab8)[uVar8 >> 0x17];
            }
            puVar9[1] = uVar8;
            if (uVar8 != 0 || *puVar9 != uVar2) {
              *(undefined4 *)(&DAT_0002afe0 + param_1) = 1;
              *puVar11 = 1;
            }
          }
          if (iVar3 != 0) break;
LAB_00112582:
          puVar9 = puVar9 + 4;
          puVar7 = puVar7 + 8;
          if (puVar9 == puVar6 + (local_3c + iVar10 * 2) * 2) goto LAB_00112808;
        }
        uVar8 = *(uint *)(param_1 + 0x4f0);
        uVar13 = uVar8 + 1;
        bVar1 = *(byte *)(iVar5 + (uVar8 >> 3));
        *(uint *)(param_1 + 0x4f0) = uVar13;
        uVar12 = (uint)bVar1 << (uVar8 & 7);
        uVar14 = (uVar12 & 0xff) >> 7;
        if ((uVar12 & 0x80) == 0) {
          *puVar7 = local_48;
          puVar7[1] = uVar14;
          puVar7[2] = local_48;
          puVar7[3] = uVar14;
          goto LAB_00112582;
        }
        uVar12 = *(uint *)(iVar5 + (uVar13 >> 3));
        uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18) << (uVar13 & 7);
        if (uVar12 < 0x8000000) {
          uVar14 = 0x1f - LZCOUNT(uVar12 | 1);
          uVar8 = (uVar8 + 0x20) - uVar14;
          uVar13 = (0x20 - uVar14) + uVar8;
          uVar12 = *(uint *)(iVar5 + (uVar8 >> 3));
          *(uint *)(param_1 + 0x4f0) = uVar13;
          uVar8 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << (uVar8 & 7)) >> (uVar14 & 0xff);
          if ((uVar8 & 1) == 0) {
            uVar8 = uVar8 >> 1;
          }
          else {
            uVar8 = -(uVar8 >> 1);
          }
        }
        else {
          uVar13 = uVar13 + (byte)(&DAT_0043feb8)[uVar12 >> 0x17];
          *(uint *)(param_1 + 0x4f0) = uVar13;
          uVar8 = (uint)(char)(&DAT_0043fab8)[uVar12 >> 0x17];
        }
        *puVar7 = uVar8;
        uVar8 = *(uint *)(iVar5 + (uVar13 >> 3));
        uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar13 & 7);
        if (uVar8 < 0x8000000) {
          uVar13 = uVar13 + LZCOUNT(uVar8 | 1);
          uVar8 = 0x1f - LZCOUNT(uVar8 | 1);
          uVar12 = uVar13 + (0x20 - uVar8);
          uVar14 = *(uint *)(iVar5 + (uVar13 >> 3));
          *(uint *)(param_1 + 0x4f0) = uVar12;
          uVar8 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18) << (uVar13 & 7)) >> (uVar8 & 0xff);
          if ((uVar8 & 1) == 0) {
            uVar8 = uVar8 >> 1;
          }
          else {
            uVar8 = -(uVar8 >> 1);
          }
        }
        else {
          uVar12 = uVar13 + (byte)(&DAT_0043feb8)[uVar8 >> 0x17];
          *(uint *)(param_1 + 0x4f0) = uVar12;
          uVar8 = (uint)(char)(&DAT_0043fab8)[uVar8 >> 0x17];
        }
        puVar7[1] = uVar8;
        if (uVar8 != 0 || *puVar7 != local_48) {
          *(undefined4 *)(&DAT_0002afe4 + param_1) = 1;
          puVar11[2] = 1;
        }
        uVar8 = *(uint *)(iVar5 + (uVar12 >> 3));
        uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar12 & 7);
        if (uVar8 < 0x8000000) {
          uVar12 = uVar12 + LZCOUNT(uVar8 | 1);
          uVar8 = 0x1f - LZCOUNT(uVar8 | 1);
          uVar13 = uVar12 + (0x20 - uVar8);
          uVar14 = *(uint *)(iVar5 + (uVar12 >> 3));
          *(uint *)(param_1 + 0x4f0) = uVar13;
          uVar8 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                   uVar14 >> 0x18) << (uVar12 & 7)) >> (uVar8 & 0xff);
          if ((uVar8 & 1) == 0) {
            uVar8 = uVar8 >> 1;
          }
          else {
            uVar8 = -(uVar8 >> 1);
          }
        }
        else {
          uVar13 = uVar12 + (byte)(&DAT_0043feb8)[uVar8 >> 0x17];
          *(uint *)(param_1 + 0x4f0) = uVar13;
          uVar8 = (uint)(char)(&DAT_0043fab8)[uVar8 >> 0x17];
        }
        puVar7[2] = uVar8;
        uVar8 = *(uint *)(iVar5 + (uVar13 >> 3));
        uVar8 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18) << (uVar13 & 7);
        if (uVar8 < 0x8000000) {
          uVar13 = uVar13 + LZCOUNT(uVar8 | 1);
          uVar8 = 0x1f - LZCOUNT(uVar8 | 1);
          uVar12 = *(uint *)(iVar5 + (uVar13 >> 3));
          *(uint *)(param_1 + 0x4f0) = uVar13 + (0x20 - uVar8);
          uVar8 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << (uVar13 & 7)) >> (uVar8 & 0xff);
          if ((int)(uVar8 << 0x1f) < 0) {
            uVar8 = -(uVar8 >> 1);
          }
          else {
            uVar8 = uVar8 >> 1;
          }
        }
        else {
          *(uint *)(param_1 + 0x4f0) = (byte)(&DAT_0043feb8)[uVar8 >> 0x17] + uVar13;
          uVar8 = (uint)(char)(&DAT_0043fab8)[uVar8 >> 0x17];
        }
        puVar9 = puVar9 + 4;
        puVar7[3] = uVar8;
        if (uVar8 != 0 || puVar7[2] != local_48) {
          *(undefined4 *)(&DAT_0002afe4 + param_1) = 1;
          puVar11[2] = 1;
        }
        puVar7 = puVar7 + 8;
      } while (puVar9 != puVar6 + (local_3c + iVar10 * 2) * 2);
    }
LAB_00112808:
    if (iVar4 != 3) {
LAB_00112822:
      if (*(int *)(&DAT_0002afe0 + param_1) == 0) {
        *(uint *)(&DAT_0002afe0 + param_1) = (uint)(*(int *)(&DAT_0002afe4 + param_1) != 0);
        return 0;
      }
      *(undefined4 *)(&DAT_0002afe0 + param_1) = 1;
      return 0;
    }
    local_44 = local_44 + 4;
    local_40 = local_40 + 2;
    if (local_3c != 0) goto LAB_00112822;
    local_3c = 1;
    puVar11 = puVar11 + 1;
    local_38 = local_38 + 1;
  } while( true );
}

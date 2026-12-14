// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 jpeg_fill_bit_buffer、memset、jpeg_huff_decode，操作全局量 LAB_000301ae、LAB_000301b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00030184
// 地址：0x30184
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00030184(int *param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  code *pcVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  uint local_160;
  uint local_15c;
  int local_158;
  uint local_144;
  undefined4 local_13c;
  undefined4 local_138;
  uint local_134;
  uint uStack_130;
  int *local_12c;
  int aiStack_128 [65];

  iVar10 = param_1[0x6f];
  iVar15 = param_1[0x65];
  uVar7 = param_1[0x67];
  local_12c = param_1;
  if ((param_1[0x45] == 0) || (*(int *)(iVar10 + 0x28) != 0)) {
LAB_000301ae:
    if (*(int *)(iVar10 + 8) != 0) goto LAB_000301b6;
    iVar16 = *(int *)(iVar10 + 0x14);
    iVar12 = *param_2;
    local_15c = -1 << (uVar7 & 0xff);
    puVar5 = (undefined4 *)param_1[6];
    local_144 = 1 << (uVar7 & 0xff);
    local_13c = *puVar5;
    local_138 = puVar5[1];
    uVar7 = *(uint *)(iVar10 + 0xc);
    uVar6 = *(uint *)(iVar10 + 0x10);
    iVar9 = param_1[100];
    local_158 = 0;
    if (iVar16 == 0) goto LAB_0003030c;
LAB_00030206:
    if (iVar9 <= iVar15) {
      piVar11 = (int *)(&DAT_00046960 + iVar9 * 4);
      do {
        piVar11 = piVar11 + 1;
        psVar8 = (short *)(iVar12 + *piVar11 * 2);
        if (*(short *)(iVar12 + *piVar11 * 2) != 0) {
          if ((int)uVar6 < 1) {
            iVar4 = jpeg_fill_bit_buffer(&local_13c,uVar7,uVar6,1);
            if (iVar4 == 0) {
LAB_000304ae:
              if (local_158 != 0) {
                piVar11 = aiStack_128 + local_158;
                do {
                  piVar11 = piVar11 + -1;
                  *(undefined2 *)(iVar12 + *piVar11 * 2) = 0;
                } while (piVar11 != aiStack_128);
              }
              return 0;
            }
            uVar7 = local_134;
            uVar6 = uStack_130;
          }
          uVar6 = uVar6 - 1;
          if ((int)((uVar7 >> (uVar6 & 0xff)) << 0x1f) < 0) {
            sVar1 = *psVar8;
            uVar3 = (uint)sVar1;
            if ((uVar3 & local_144) == 0) {
              if (-1 < (int)uVar3) {
                *psVar8 = sVar1 + (short)local_144;
              }
              if (-1 >= (int)uVar3) {
                *psVar8 = sVar1 + (short)local_15c;
              }
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 <= iVar15);
    }
    iVar4 = iVar16 + -1;
LAB_00030496:
    puVar5 = (undefined4 *)param_1[6];
  }
  else {
    iVar16 = param_1[0x6e];
    uVar3 = *(uint *)(iVar10 + 0x10);
    pcVar13 = *(code **)(iVar16 + 8);
    uVar6 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar6 = uVar3 + 7;
    }
    *(int *)(iVar16 + 0x18) = *(int *)(iVar16 + 0x18) + ((int)uVar6 >> 3);
    *(undefined4 *)(iVar10 + 0x10) = 0;
    iVar16 = (*pcVar13)();
    if (iVar16 == 0) {
      return 0;
    }
    if (0 < param_1[0x52]) {
      memset((void *)(iVar10 + 0x18),0,param_1[0x52] << 2);
    }
    iVar16 = param_1[0x45];
    iVar9 = param_1[0x68];
    *(undefined4 *)(iVar10 + 0x14) = 0;
    *(int *)(iVar10 + 0x28) = iVar16;
    if (iVar9 != 0) goto LAB_000301ae;
    iVar12 = *param_2;
    puVar5 = (undefined4 *)param_1[6];
    *(undefined4 *)(iVar10 + 8) = 0;
    local_144 = 1 << (uVar7 & 0xff);
    local_15c = -1 << (uVar7 & 0xff);
    local_13c = *puVar5;
    local_138 = puVar5[1];
    iVar9 = param_1[100];
    uVar7 = *(uint *)(iVar10 + 0xc);
    uVar6 = *(uint *)(iVar10 + 0x10);
LAB_0003030c:
    if (iVar15 < iVar9) {
      iVar4 = 0;
    }
    else {
      iVar16 = *(int *)(iVar10 + 0x3c);
      local_158 = 0;
      do {
        if ((int)uVar6 < 8) {
          iVar4 = jpeg_fill_bit_buffer(&local_13c,uVar7,uVar6,0);
          if (iVar4 == 0) goto LAB_000304ae;
          uVar6 = uStack_130;
          uVar7 = local_134;
          if (7 < (int)uStack_130) goto LAB_00030326;
          iVar4 = 1;
LAB_0003034a:
          uVar3 = jpeg_huff_decode(&local_13c,uVar7,uVar6,iVar16,iVar4);
          if ((int)uVar3 < 0) goto LAB_000304ae;
          uVar6 = uStack_130;
          uVar7 = local_134;
        }
        else {
LAB_00030326:
          uVar3 = *(uint *)(iVar16 + (uVar7 >> (uVar6 - 8 & 0xff) & 0xff) * 4 + 0x94);
          iVar4 = (int)uVar3 >> 8;
          if (0x8ff < (int)uVar3) goto LAB_0003034a;
          uVar3 = uVar3 & 0xff;
          uVar6 = uVar6 - iVar4;
        }
        uVar14 = (int)uVar3 >> 4;
        if ((uVar3 & 0xf) == 0) {
          local_160 = 0;
          if (uVar14 != 0xf) {
            iVar16 = 1 << (uVar14 & 0xff);
            if (uVar14 != 0) {
              if ((int)uVar6 < (int)uVar14) {
                iVar4 = jpeg_fill_bit_buffer(&local_13c,uVar7,uVar6,uVar14);
                if (iVar4 == 0) goto LAB_000304ae;
                uVar6 = uStack_130;
                uVar7 = local_134;
              }
              uVar6 = uVar6 - uVar14;
              iVar16 = (uVar7 >> (uVar6 & 0xff) & iVar16 - 1U) + iVar16;
            }
            iVar4 = 0;
            if (iVar16 != 0) goto LAB_00030206;
            goto LAB_00030496;
          }
        }
        else {
          if ((uVar3 & 0xf) != 1) {
            iVar4 = *param_1;
            *(undefined4 *)(iVar4 + 0x14) = 0x76;
            (**(code **)(iVar4 + 4))(param_1,0xffffffff);
          }
          if ((int)uVar6 < 1) {
            iVar4 = jpeg_fill_bit_buffer(&local_13c,uVar7,uVar6,1);
            if (iVar4 == 0) goto LAB_000304ae;
            uVar6 = uStack_130;
            uVar7 = local_134;
          }
          uVar6 = uVar6 - 1;
          local_160 = local_15c;
          if ((uVar7 >> (uVar6 & 0xff) & 1) != 0) {
            local_160 = local_144;
          }
        }
        piVar11 = (int *)(&DAT_00046960 + iVar9 * 4);
        do {
          piVar11 = piVar11 + 1;
          psVar8 = (short *)(iVar12 + *piVar11 * 2);
          if (*(short *)(iVar12 + *piVar11 * 2) == 0) {
            bVar17 = uVar14 == 0;
            uVar14 = uVar14 - 1;
            if (bVar17) break;
          }
          else {
            if ((int)uVar6 < 1) {
              iVar4 = jpeg_fill_bit_buffer(&local_13c,uVar7,uVar6,1);
              if (iVar4 == 0) goto LAB_000304ae;
              uVar7 = local_134;
              uVar6 = uStack_130;
            }
            uVar6 = uVar6 - 1;
            if ((int)((uVar7 >> (uVar6 & 0xff)) << 0x1f) < 0) {
              sVar1 = *psVar8;
              if (((int)sVar1 & local_144) == 0) {
                if (sVar1 < 0) {
                  sVar2 = (short)local_15c;
                }
                else {
                  sVar2 = (short)local_144;
                }
                *psVar8 = sVar1 + sVar2;
              }
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 <= iVar15);
        if (local_160 != 0) {
          iVar4 = *(int *)(jpeg_natural_order + iVar9 * 4);
          aiStack_128[local_158] = iVar4;
          *(short *)(iVar12 + iVar4 * 2) = (short)local_160;
          local_158 = local_158 + 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 <= iVar15);
      iVar4 = 0;
      puVar5 = (undefined4 *)param_1[6];
    }
  }
  *puVar5 = local_13c;
  puVar5[1] = local_138;
  *(uint *)(iVar10 + 0xc) = uVar7;
  *(uint *)(iVar10 + 0x10) = uVar6;
  *(int *)(iVar10 + 0x14) = iVar4;
LAB_000301b6:
  *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) + -1;
  return 1;
}

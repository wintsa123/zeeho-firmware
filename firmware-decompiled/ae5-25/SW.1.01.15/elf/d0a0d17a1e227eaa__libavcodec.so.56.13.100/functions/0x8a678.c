// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_003e7a88，操作全局量 LAB_0008a6e8、LAB_0008a78c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a678
// 地址：0x8a678
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0008a678(int param_1,int param_2,uint *param_3,uint *param_4,int param_5)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int local_2c;

  puVar2 = (uint *)(param_2 + -4);
  puVar15 = (uint *)(param_2 + 0x10);
  iVar13 = *(int *)(param_1 + 0xa20);
  *param_4 = 0;
  puVar5 = puVar2;
  do {
    uVar7 = *(uint *)(param_1 + 0xa28);
    uVar10 = *(uint *)(param_1 + 0xa30);
    uVar8 = uVar7 & 7;
    uVar16 = *(int *)(param_1 + 0xa2c) - uVar7;
    uVar11 = uVar7 >> 3;
    uVar3 = 0;
    uVar6 = uVar7;
    if (0 < (int)uVar16) {
      do {
        bVar1 = *(byte *)(iVar13 + uVar11);
        uVar7 = uVar6;
        if ((int)uVar6 < (int)uVar10) {
          uVar7 = uVar6 + 1;
        }
        *(uint *)(param_1 + 0xa28) = uVar7;
        iVar14 = (uint)bVar1 << uVar8;
        if ((int)uVar6 < (int)uVar10) {
          uVar11 = uVar7 >> 3;
        }
        if ((int)uVar6 < (int)uVar10) {
          uVar8 = uVar7 & 7;
        }
        if (iVar14 << 0x18 < 0) {
          uVar3 = uVar3 << 10;
          goto LAB_0008a6e8;
        }
        uVar3 = uVar3 + 1;
        uVar6 = uVar7;
      } while (uVar16 != uVar3);
      uVar3 = uVar16 * 0x400;
    }
LAB_0008a6e8:
    uVar11 = *(uint *)(iVar13 + uVar11);
    uVar6 = uVar7 + 10;
    if (uVar10 <= uVar7 + 10) {
      uVar6 = uVar10;
    }
    *(uint *)(param_1 + 0xa28) = uVar6;
    uVar3 = uVar3 | ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                     uVar11 >> 0x18) << uVar8) >> 0x16;
    puVar5 = puVar5 + 1;
    *puVar5 = uVar3;
    uVar3 = *param_4 + uVar3;
    *param_4 = uVar3;
  } while (puVar15 != puVar5);
  uVar7 = 0x20 - LZCOUNT(uVar3 / 10 | 1);
  *param_3 = uVar7;
  if ((int)uVar7 < 0x18) {
    iVar14 = 0xc;
    do {
      uVar6 = *(uint *)(param_1 + 0xa28);
      uVar3 = *(uint *)(param_1 + 0xa30);
      iVar4 = *(int *)(param_1 + 0xa2c) - uVar6;
      if (iVar4 < 1) {
        uVar10 = uVar6 >> 3;
        uVar8 = uVar6 & 7;
        iVar12 = 0;
      }
      else {
        uVar10 = uVar6 >> 3;
        uVar8 = uVar6 & 7;
        iVar12 = 0;
        uVar11 = uVar6;
        do {
          bVar1 = *(byte *)(iVar13 + uVar10);
          uVar6 = uVar11;
          if ((int)uVar11 < (int)uVar3) {
            uVar6 = uVar11 + 1;
          }
          *(uint *)(param_1 + 0xa28) = uVar6;
          iVar9 = (uint)bVar1 << uVar8;
          if ((int)uVar11 < (int)uVar3) {
            uVar10 = uVar6 >> 3;
          }
          if ((int)uVar11 < (int)uVar3) {
            uVar8 = uVar6 & 7;
          }
          if (iVar9 << 0x18 < 0) goto LAB_0008a78c;
          iVar12 = iVar12 + 1;
          uVar11 = uVar6;
        } while (iVar4 != iVar12);
        iVar12 = iVar4;
      }
LAB_0008a78c:
      uVar11 = *(uint *)(iVar13 + uVar10);
      uVar10 = uVar6 + uVar7;
      if (uVar3 <= uVar6 + uVar7) {
        uVar10 = uVar3;
      }
      *(uint *)(param_1 + 0xa28) = uVar10;
      uVar7 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
               uVar11 >> 0x18) << uVar8) >> (0x20 - uVar7 & 0xff) | iVar12 << (uVar7 & 0xff);
      puVar15 = puVar15 + 1;
      *puVar15 = uVar7;
      uVar7 = uVar7 + *param_4;
      *param_4 = uVar7;
      uVar7 = FUN_003e7a88(uVar7,iVar14);
      iVar4 = -LZCOUNT(uVar7 | 1);
      uVar7 = iVar4 + 0x20;
      *param_3 = uVar7;
      if (0x17 < (int)uVar7) {
        return;
      }
      iVar14 = iVar14 + 2;
    } while (iVar14 != 0x82);
    uVar6 = 1 << (iVar4 + 0x27U & 0xff);
    uVar3 = 1 << (iVar4 + 0x26U & 0xff);
    if (0x40 < param_5) {
      local_2c = 0x40;
      puVar5 = puVar2;
      do {
        uVar8 = *(uint *)(param_1 + 0xa28);
        uVar10 = *(int *)(param_1 + 0xa2c) - uVar8;
        if ((int)uVar10 < 1) {
          uVar11 = 0;
        }
        else {
          uVar11 = 0;
          do {
            uVar16 = uVar8 & 7;
            bVar1 = *(byte *)(iVar13 + (uVar8 >> 3));
            if ((int)uVar8 < *(int *)(param_1 + 0xa30)) {
              uVar8 = uVar8 + 1;
            }
            *(uint *)(param_1 + 0xa28) = uVar8;
          } while ((-1 < (int)(((uint)bVar1 << uVar16) << 0x18)) &&
                  (uVar11 = uVar11 + 1, uVar10 != uVar11));
        }
        if (uVar7 != 0) {
          uVar16 = *(uint *)(iVar13 + (uVar8 >> 3));
          uVar10 = uVar8 + uVar7;
          if (*(uint *)(param_1 + 0xa30) <= uVar8 + uVar7) {
            uVar10 = *(uint *)(param_1 + 0xa30);
          }
          *(uint *)(param_1 + 0xa28) = uVar10;
          uVar11 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                    uVar16 >> 0x18) << (uVar8 & 7)) >> (0x20 - uVar7 & 0xff) |
                   uVar11 << (uVar7 & 0xff);
        }
        puVar5[0x41] = uVar11;
        puVar5 = puVar5 + 1;
        uVar7 = *param_4 + (uVar11 - *puVar5);
        *param_4 = uVar7;
        if (uVar7 < uVar3) {
          uVar8 = *param_3;
          do {
            uVar8 = uVar8 - 1;
            uVar3 = (int)uVar3 >> 1;
            uVar6 = (int)uVar6 >> 1;
            if (uVar8 == 0) {
              *param_3 = 0;
              uVar3 = 0;
              goto LAB_0008a874;
            }
          } while (uVar7 < uVar3);
          *param_3 = uVar8;
        }
LAB_0008a874:
        if (uVar6 <= uVar7) {
          uVar8 = *param_3;
          do {
            uVar8 = uVar8 + 1;
            uVar6 = uVar6 << 1;
            if (0x18 < uVar8) {
              *param_3 = uVar8;
              return;
            }
            if (uVar3 == 0) {
              uVar3 = 0x80;
            }
            else {
              uVar3 = uVar3 << 1;
            }
          } while (uVar6 <= uVar7);
          *param_3 = uVar8;
        }
        local_2c = local_2c + 1;
        if (param_5 == local_2c) goto LAB_0008a920;
        uVar7 = *param_3;
      } while( true );
    }
    if (0 < param_5) {
LAB_0008a920:
      iVar13 = 0;
      do {
        while( true ) {
          puVar2 = puVar2 + 1;
          iVar13 = iVar13 + 1;
          iVar14 = (int)*puVar2 >> 1;
          if ((*puVar2 & 1) == 0) break;
          *puVar2 = iVar14 + 1;
          if (param_5 <= iVar13) {
            return;
          }
        }
        *puVar2 = -iVar14;
      } while (iVar13 < param_5);
    }
  }
  return;
}

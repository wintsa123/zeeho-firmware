// 功能：读取 bbt。
// 名称：read_bbt
// 地址：0xc05b18bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int read_bbt(int param_1,int param_2,uint param_3,int param_4,uint *param_5,int param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_48;
  undefined1 auStack_2c [8];

  uVar9 = *param_5;
  uVar4 = param_5[0xf];
  uVar13 = uVar9 & 0xf;
  bVar3 = (char)(1 << uVar13) - 1;
  uStack_58 = (int)(param_4 * uVar13) >> 3;
  uVar6 = uStack_58;
  if ((uVar9 & 0x40000) == 0) {
    if (uStack_58 != 0) {
      uVar7 = *(uint *)(param_1 + 0x29c);
      uStack_60 = param_3 << (uVar7 & 0xff);
      uVar9 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
      if (uVar9 <= uStack_58) {
        uVar6 = uVar9;
      }
      uStack_5c = param_3 >> (0x20 - uVar7 & 0xff) |
                  ((int)param_3 >> 0x1f) << (uVar7 & 0xff) | param_3 << (uVar7 - 0x20 & 0xff);
      goto LAB_c05b1954;
    }
  }
  else {
    uVar7 = param_5[0xd];
    if ((int)(uVar9 << 0x17) < 0) {
      uVar7 = uVar7 + 1;
    }
    uVar9 = *(uint *)(param_1 + 0x29c);
    uStack_5c = param_3 >> (0x20 - uVar9 & 0xff) |
                ((int)param_3 >> 0x1f) << (uVar9 & 0xff) | param_3 << (uVar9 - 0x20 & 0xff);
    uStack_60 = param_3 << (uVar9 & 0xff);
    if (uStack_58 != 0) {
      uVar9 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
      if (uVar9 <= uStack_58) {
        uVar6 = uVar9;
      }
      if (uVar7 != 0) {
        uVar6 = uVar6 - uVar7;
        bVar15 = CARRY4(uStack_60,uVar7);
        uStack_60 = uStack_60 + uVar7;
        uStack_5c = uStack_5c + bVar15;
      }
LAB_c05b1954:
      iVar11 = 0;
      iStack_48 = 0;
      do {
        iVar5 = mtd_read(param_1,uVar6,uStack_60,uStack_5c,uVar6,auStack_2c,param_2);
        if (iVar5 < 0) {
          if (iVar5 == -0x4a) {
            printk(&DAT_c076ec3c,uStack_60,uStack_60 & ~*(uint *)(param_1 + 0x14),0);
            return -0x4a;
          }
          if (iVar5 != -0x75) {
            printk(&DAT_c076ec9c);
            return iVar5;
          }
          printk(&DAT_c076ec68,uStack_60,uStack_60 & ~*(uint *)(param_1 + 0x14),0);
          iStack_48 = -0x75;
        }
        if (uVar6 != 0) {
          pbVar8 = (byte *)(param_2 + -1);
          pbVar12 = pbVar8 + uVar6;
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            uVar9 = 0;
            do {
              bVar2 = bVar3 & (byte)((int)(uint)bVar1 >> (uVar9 & 0xff));
              if (bVar3 != bVar2) {
                if ((uVar4 == 0) || (bVar2 != uVar4)) {
                  uVar10 = iVar11 + param_6;
                  uVar14 = *(uint *)(param_1 + 0x2a4);
                  uVar7 = uVar10 << (uVar14 - 0x20 & 0xff);
                  printk(&DAT_c076ecec,uVar7,uVar10 << (uVar14 & 0xff),
                         ((int)uVar10 >> 0x1f) << (uVar14 & 0xff) | uVar7 |
                         uVar10 >> (0x20 - uVar14 & 0xff));
                  iVar5 = (int)uVar10 >> 2;
                  if (bVar2 == 0) {
                    *(byte *)(*(int *)(param_1 + 0x568) + iVar5) =
                         (byte)(3 << ((uVar10 & 3) << 1)) |
                         *(byte *)(*(int *)(param_1 + 0x568) + iVar5);
                  }
                  else {
                    *(byte *)(*(int *)(param_1 + 0x568) + iVar5) =
                         (byte)(1 << ((uVar10 & 3) << 1)) |
                         *(byte *)(*(int *)(param_1 + 0x568) + iVar5);
                  }
                  *(int *)(param_1 + 0xe0) = *(int *)(param_1 + 0xe0) + 1;
                }
                else {
                  uVar10 = iVar11 + param_6;
                  uVar14 = *(uint *)(param_1 + 0x2a4);
                  uVar7 = uVar10 << (uVar14 - 0x20 & 0xff);
                  printk(&DAT_c076ecbc,uVar7,uVar10 << (uVar14 & 0xff),
                         ((int)uVar10 >> 0x1f) << (uVar14 & 0xff) | uVar7 |
                         uVar10 >> (0x20 - uVar14 & 0xff));
                  *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar10 >> 2)) =
                       (byte)(2 << ((uVar10 & 3) << 1)) |
                       *(byte *)(*(int *)(param_1 + 0x568) + ((int)uVar10 >> 2));
                  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
                }
              }
              uVar9 = uVar9 + uVar13;
              iVar11 = iVar11 + 1;
            } while ((int)uVar9 < 8);
          } while (pbVar8 != pbVar12);
        }
        bVar15 = CARRY4(uStack_60,uVar6);
        uStack_60 = uStack_60 + uVar6;
        uStack_5c = uStack_5c + bVar15;
        uStack_58 = uStack_58 - uVar6;
        if (uStack_58 == 0) {
          return iStack_48;
        }
        uVar9 = 1 << (*(uint *)(param_1 + 0x2a4) & 0xff);
        uVar6 = uStack_58;
        if (uVar9 <= uStack_58) {
          uVar6 = uVar9;
        }
      } while( true );
    }
  }
  return 0;
}

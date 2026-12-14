// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c740、FUN_0007c724、FUN_00087e38，操作全局量 DAT_00093d34、DAT_00093d36，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005cdb0
// 地址：0x5cdb0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005cdb0(int *param_1,int param_2,int param_3,int param_4,short param_5)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;

  iVar14 = (int)param_5;
  iVar11 = iVar14 - param_3;
  sVar3 = FUN_0007c740((param_2 - iVar14) * 2 + 1);
  iVar12 = (int)(short)((short)iVar11 + sVar3);
  if (iVar12 < iVar11) {
    iVar12 = iVar11;
  }
  FUN_0007c740((short)iVar12 * 3 + 1,2);
  uVar4 = FUN_0007c740(param_2 * 2 + 1,3);
  if ((uVar4 & 0xffff) < 0x80) {
    sVar3 = FUN_0007c740(iVar14 << 0xd,0x6054);
    iVar11 = FUN_0007c740(1,3);
    uVar1 = *(ushort *)(&DAT_00093d34 + uVar4 * 2);
    iVar11 = (param_3 + iVar11) * -0x4000 + -0xc09f;
    uVar2 = (uint)uVar1 * 0x14;
    if ((uVar2 & 0xffff8000) == 0) {
      uVar9 = 0x10;
    }
    else {
      uVar9 = 0;
    }
    iVar14 = 0;
    iVar13 = -0x18151;
    do {
      iVar5 = FUN_0007c724(iVar13,3);
      uVar6 = uVar4 * 0x4000 - iVar5;
      uVar8 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
      uVar10 = (uVar8 & 0x3fffffff) >> 0xe;
      uVar10 = (uVar8 & 0x3fff) *
               ((uint)*(ushort *)(&DAT_00093d36 + uVar10 * 2) -
                (uint)*(ushort *)(&DAT_00093d34 + uVar10 * 2) & 0xffff) +
               (uint)*(ushort *)(&DAT_00093d34 + uVar10 * 2) * 0x4000;
      if ((int)uVar6 < 0) {
        if (uVar8 == 0) {
          uVar15 = 9;
          uVar6 = 0;
LAB_0005d250:
          uVar10 = uVar10 >> (uVar15 & 0xff);
        }
        else {
          if ((uVar8 & 0xffff0000) == 0) {
            uVar15 = 0x10;
          }
          else {
            uVar15 = 0;
          }
          uVar6 = uVar8 << uVar15;
          if ((uVar6 & 0xff000000) == 0) {
            uVar15 = uVar15 + 8;
            uVar6 = uVar8 << uVar15;
          }
          if ((uVar6 & 0xf0000000) == 0) {
            uVar15 = uVar15 + 4;
            uVar6 = uVar8 << uVar15;
          }
          if ((uVar6 & 0xc0000000) == 0) {
            uVar15 = uVar15 + 2;
            uVar6 = uVar8 << uVar15;
          }
          if (-1 < (int)uVar6) {
            uVar15 = uVar15 + 1;
          }
          if (uVar15 < 0xf) {
            uVar16 = uVar15;
            if (8 < uVar15) {
              uVar16 = uVar15 - 9;
            }
            uVar6 = (uVar8 >> (0xf - uVar15 & 0xff)) * 0x5c55;
            if (uVar15 < 9) {
              uVar15 = 9 - uVar16;
              goto LAB_0005d250;
            }
            uVar15 = 0;
            uVar6 = uVar6 >> (uVar16 & 0xff);
          }
          else {
            uVar15 = 0;
            uVar6 = uVar8 * 0x5c55 >> 6;
          }
        }
        if (uVar6 < uVar10) {
          iVar5 = (uVar10 - uVar6 >> (8 - uVar15 & 0xff)) * uVar4;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        iVar5 = (uVar10 >> 8) * uVar4;
      }
      uVar10 = (uint)uVar1 * (int)(short)iVar12 * 0x40 - iVar5;
      if ((int)uVar2 >> 8 < (int)uVar10) {
        if ((uVar10 & 0xffff8000) == 0) {
          uVar6 = 0x10;
        }
        else {
          uVar6 = 0;
        }
        uVar8 = uVar10 << uVar6;
        if ((uVar8 & 0xff800000) == 0) {
          uVar6 = uVar6 + 8;
          uVar8 = uVar10 << uVar6;
        }
        if ((uVar8 & 0xf8000000) == 0) {
          uVar6 = uVar6 + 4;
          uVar8 = uVar10 << uVar6;
        }
        if ((uVar8 & 0xe0000000) == 0) {
          uVar6 = uVar6 + 2;
          uVar8 = uVar10 << uVar6;
        }
        if ((uVar8 & 0xc0000000) == 0) {
          uVar6 = uVar6 + 1;
          uVar8 = uVar10 << uVar6;
        }
        if (7 < uVar6) {
          uVar6 = uVar6 - 8;
          goto LAB_0005d174;
        }
        iVar5 = (int)uVar2 >> (8 - uVar6 & 0xff);
      }
      else {
        if (uVar2 == 0) {
          iVar5 = 8;
          uVar6 = 0;
        }
        else {
          if ((uVar2 << uVar9 & 0xff800000) == 0) {
            uVar6 = uVar9 + 8;
            uVar8 = uVar2 << uVar9 + 8;
          }
          else {
            uVar6 = uVar9;
            uVar8 = uVar2 << uVar9;
          }
          if ((uVar8 & 0xf8000000) == 0) {
            uVar6 = uVar6 + 4;
            uVar8 = uVar2 << uVar6;
          }
          if ((uVar8 & 0xe0000000) == 0) {
            uVar6 = uVar6 + 2;
            uVar8 = uVar2 << uVar6;
          }
          if ((uVar8 & 0xc0000000) == 0) {
            uVar6 = uVar6 + 1;
          }
          iVar5 = uVar6 + 8;
        }
        uVar8 = uVar10 << iVar5;
LAB_0005d174:
        iVar5 = uVar2 << (uVar6 & 0xff);
      }
      iVar5 = iVar5 / 2;
      if ((int)uVar8 < 0) {
        iVar5 = -iVar5;
      }
      if ((short)iVar14 < (short)(sVar3 + 2) && param_4 != 0) {
        iVar5 = FUN_0007c724(iVar11,0x14);
      }
      else {
        iVar5 = FUN_00087e38(uVar8 + iVar5);
      }
      if (iVar5 < 0x9859) {
        uVar10 = iVar5 * 0xd49a + 0x2000 >> 0xe;
      }
      else {
        uVar10 = (iVar5 >> 1) * 0xd49a + 0x1000 >> 0xd;
      }
      if ((int)(uVar10 + 0x40000) < 1) {
        *param_1 = 0;
      }
      else {
        uVar6 = uVar10 & 0x3fff;
        uVar10 = (int)(uVar10 + 0x40000) >> 0xe;
        bVar17 = uVar6 >> 0xd == 0;
        if (bVar17) {
          iVar5 = 0x1921;
        }
        else {
          iVar5 = 0x26df;
          uVar6 = (0x4000 - uVar6) * 0x26df;
        }
        uVar8 = uVar10 & 0xffff;
        if (bVar17) {
          iVar5 = iVar5 * uVar6;
        }
        else {
          iVar5 = (int)uVar6 >> 0xd;
        }
        if (bVar17) {
          iVar5 = iVar5 >> 0xd;
        }
        else {
          iVar5 = 0x4000 - iVar5;
        }
        if (uVar8 < 0xe) {
          iVar5 = iVar5 >> (0xe - uVar8 & 0xff);
        }
        else {
          iVar5 = iVar5 << (uVar8 - 0xe & 0xff);
        }
        *param_1 = (1 << (uVar10 & 0xff)) + iVar5;
      }
      iVar14 = iVar14 + 1;
      iVar13 = (int)&WORD_00018152 + iVar13;
      iVar11 = iVar11 + 0xc0a9;
      param_1 = param_1 + 1;
    } while (iVar14 != 0x20);
    uVar7 = 0;
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}

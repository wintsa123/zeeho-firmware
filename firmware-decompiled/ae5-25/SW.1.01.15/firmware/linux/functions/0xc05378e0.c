// 功能：功能未能确认；可见对 __memzero、__get_user_1 的调用。
// 名称：__bitmap_parselist
// 地址：0xc05378e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __bitmap_parselist(byte *param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte extraout_r2;
  uint uVar6;
  uint uVar7;
  uint extraout_r3;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *extraout_r12;
  byte *pbVar16;
  undefined1 auStack_60 [4];
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  byte *pbStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  byte *pbStack_2c;

  uVar8 = param_5 + 0x1f >> 5;
  iStack_5c = param_3;
  pbStack_40 = param_1;
  uStack_34 = param_4;
  if (uVar8 != 0) {
    __memzero(param_4,uVar8 << 2);
  }
  puStack_30 = &DAT_c081d104;
  uStack_38 = (uint)auStack_60 & 0xffffe000;
  uVar8 = 0;
  uStack_54 = 0;
  uStack_4c = 0;
  uStack_3c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  pbVar5 = pbStack_40;
  do {
    uVar14 = uStack_38;
    if (param_2 == 0) {
      return 0;
    }
    uVar7 = 0;
    uVar12 = 0;
    uVar11 = 0;
    iStack_50 = 0;
    uStack_58 = 1;
    uVar15 = uStack_54;
    pbVar9 = pbStack_40;
    do {
      while (iVar10 = param_2, iStack_5c != 0) {
        pbVar9 = pbVar5 + 1;
        iVar4 = __get_user_1(pbVar5,*(int *)(uVar14 + 8) + -1);
        uVar6 = (uint)extraout_r2;
        if (iVar4 != 0) {
          return 0xfffffff2;
        }
        pbVar5 = pbVar9;
        uVar7 = extraout_r3;
        pbVar16 = extraout_r12;
        if ((int)((uint)(byte)(&DAT_c06e3e60)[uVar6] << 0x1a) < 0) goto LAB_c0537aa0;
LAB_c053797a:
        param_2 = iVar10 + -1;
        if (uVar6 == 0x2c || uVar6 == 0) {
          pbStack_40 = pbVar16;
          if (uStack_54 == uVar15) goto LAB_c0537a7e;
          goto LAB_c05379e4;
        }
        if ((uStack_54 != uVar15) && ((int)((uint)(byte)(&DAT_c06e3e60)[uVar8] << 0x1a) < 0)) {
          return 0xffffffea;
        }
        pbVar9 = pbVar16;
        if (uVar6 == 0x2f) {
          uVar7 = 0;
          uVar11 = 0;
          uStack_58 = 1;
          uStack_4c = uVar12;
          uVar12 = 0;
        }
        else {
          if (uVar6 == 0x3a) {
            uVar7 = 0;
            iStack_50 = 1;
            uStack_58 = 1;
            uVar8 = 0;
            uVar3 = 0;
            uStack_48 = uVar11;
            uStack_44 = uVar12;
            goto LAB_c0537aa2;
          }
          if (uVar6 == 0x2d) {
            if (uVar7 != 0 || uStack_58 != 0) {
              return 0xffffffea;
            }
            uVar7 = 1;
            uStack_58 = 1;
            uVar11 = 0;
          }
          else {
            if (9 < uVar6 - 0x30) {
              return 0xffffffea;
            }
            uVar15 = uVar15 + 1;
            uStack_58 = 0;
            uVar11 = (uVar11 * 10 + uVar6) - 0x30;
            if (uVar7 == 0) {
              uVar12 = uVar11;
            }
          }
        }
        uVar8 = uVar6;
        if (param_2 == 0) goto LAB_c05379d6;
      }
      pbVar16 = pbVar9 + 1;
      uVar6 = (uint)*pbVar9;
      if (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[uVar6] << 0x1a)) goto LAB_c053797a;
LAB_c0537aa0:
      uVar8 = uVar11;
      uVar3 = uVar12;
      pbVar9 = pbVar16;
LAB_c0537aa2:
      uVar12 = uVar3;
      uVar11 = uVar8;
      param_2 = iVar10 + -1;
      uVar8 = uVar6;
    } while (iVar10 + -1 != 0);
LAB_c05379d6:
    pbStack_40 = pbVar9;
    if (uVar15 == uStack_54) {
      return 0;
    }
LAB_c05379e4:
    puVar2 = puStack_30;
    uVar1 = uStack_34;
    uVar3 = uStack_44;
    uVar14 = uStack_48;
    uVar8 = uStack_4c;
    iVar4 = iStack_50;
    uVar13 = uVar12;
    if (iStack_50 != 0) {
      uStack_48 = 0;
      uStack_44 = 0;
      uVar11 = uVar14;
      uVar13 = uVar3;
      uStack_3c = uVar12;
    }
    if (((uVar7 & uStack_58) != 0) || (uVar11 < uVar13 || uStack_3c < uStack_4c)) {
      return 0xffffffea;
    }
    if (param_5 <= uVar11) {
      return 0xffffffde;
    }
    uStack_58 = uVar15;
    uStack_54 = uVar6;
    iStack_50 = iVar10 + -1;
    pbStack_2c = pbVar5;
    do {
      while (iVar4 != 0) {
        if (*puVar2 <= uVar8) {
          _set_bit(uVar13,uVar1);
        }
        if ((uVar11 == uVar13) || (uVar14 = *puVar2, *puVar2 = uVar14 + 1, uStack_3c < uVar14 + 1))
        {
          *puVar2 = 1;
        }
        uVar13 = uVar13 + 1;
        if (uVar11 < uVar13) goto LAB_c0537a66;
      }
      uVar14 = uVar13 + 1;
      _set_bit(uVar13,uVar1);
      uVar13 = uVar14;
    } while (uVar14 <= uVar11);
LAB_c0537a66:
    uVar6 = uStack_54;
    uStack_54 = uStack_58;
    param_2 = iStack_50;
    pbVar5 = pbStack_2c;
LAB_c0537a7e:
    uVar8 = 0x2c;
    if (param_2 == 0 || uVar6 != 0x2c) {
      return 0;
    }
  } while( true );
}

// 功能：功能未能确认；可见对 __memzero、__get_user_1 的调用。
// 名称：__bitmap_parse
// 地址：0xc053772c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __bitmap_parse(byte *param_1,int param_2,int param_3,uint *param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  byte extraout_r2;
  uint extraout_r3;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte *extraout_r12;
  int iStack_38;
  int iStack_34;
  uint *puStack_30;
  int iStack_2c;

  uVar3 = param_5 + 0x1fU >> 5;
  puStack_30 = param_4;
  if (uVar3 != 0) {
    __memzero(param_4,uVar3 << 2);
  }
  uVar3 = 0;
  iStack_2c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  pbVar8 = param_1;
LAB_c053775a:
  if (param_2 == 0) {
    return 0xffffffea;
  }
  uVar5 = 0;
  uVar4 = uVar3;
  pbVar6 = param_1;
  iVar7 = iStack_38;
  if (param_3 == 0) goto LAB_c05377d0;
LAB_c053776a:
  iVar2 = __get_user_1(pbVar8,*(int *)(((uint)&iStack_38 & 0xffffe000) + 8) + -1);
  if (iVar2 != 0) {
    return 0xfffffff2;
  }
  uVar3 = extraout_r3;
  pbVar8 = extraout_r12;
  bVar1 = extraout_r2;
  do {
    uVar4 = (uint)bVar1;
    param_2 = param_2 + -1;
    if (((&DAT_c06e3e60)[uVar4] & 0x20) == 0) {
      if ((iVar7 != 0 && uVar4 != 0) && ((int)((uint)(byte)(&DAT_c06e3e60)[uVar3] << 0x1a) < 0)) {
        return 0xffffffea;
      }
      if (uVar4 != 0x2c && uVar4 != 0) {
        if (((&DAT_c06e3e60)[uVar4] & 0x44) == 0) {
          return 0xffffffea;
        }
        if ((uVar5 & 0xf0000000) != 0) {
          return 0xffffffb5;
        }
        uVar3 = hex_to_bin(uVar4);
        iVar7 = iVar7 + 1;
        uVar5 = uVar5 << 4 | uVar3;
        goto LAB_c05377c6;
      }
LAB_c05377d8:
      if (iStack_38 == iVar7) {
        return 0xffffffea;
      }
      if (iStack_34 == 0 && uVar5 == 0) {
        iStack_34 = 0;
      }
      else {
        __bitmap_shift_left(puStack_30,puStack_30,0x20,param_5);
        iStack_34 = iStack_34 + 1;
        *puStack_30 = *puStack_30 | uVar5;
        iVar2 = 0x20 - LZCOUNT(uVar5);
        if (iStack_34 != 1) {
          iVar2 = 0x20;
        }
        iStack_2c = iStack_2c + iVar2;
        if (param_5 < iStack_2c) {
          return 0xffffffb5;
        }
      }
      uVar3 = 0x2c;
      if (param_2 == 0 || uVar4 != 0x2c) {
        return 0;
      }
      iStack_38 = iVar7;
      goto LAB_c053775a;
    }
LAB_c05377c6:
    if (param_2 == 0) goto LAB_c05377d8;
    pbVar6 = param_1;
    if (param_3 != 0) goto LAB_c053776a;
LAB_c05377d0:
    param_1 = pbVar6 + 1;
    bVar1 = *pbVar6;
    uVar3 = uVar4;
  } while( true );
}

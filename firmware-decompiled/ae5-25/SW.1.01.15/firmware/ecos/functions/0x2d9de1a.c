// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bfe2、FUN_ram_02d1c010、FUN_ram_02d9d62c、FUN_ram_02dc9ddc、FUN_ram_02da2fda，使用字符串 "get dec anchor fail "，并访问全局量 LAB_ram_02d9e086，根据条件分支处理。
// 名称：FUN_ram_02d9de1a
// 地址：0x2d9de1a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d9de1a(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  int unaff_gp;
  undefined1 local_50;
  uint local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;

  local_50 = (undefined1)param_1;
  *(undefined1 *)(unaff_gp + -0x1e32b) = local_50;
  *(undefined1 *)(unaff_gp + -0x1e338) = 0;
  FUN_ram_02d1bfe2(0x6b);
  FUN_ram_02d1c010(0x6b);
  iVar5 = *(int *)(unaff_gp + -0x1a30);
  iVar10 = iVar5 + param_2 * 0x550;
  uVar12 = *(uint *)(iVar10 + 0x2a74);
  uVar16 = 0;
  *(uint *)(unaff_gp + -0x1e00c) = uVar12;
  uVar12 = uVar12 >> 8 & 0x1ff;
  *(undefined1 *)(unaff_gp + -0x1e04c + param_1) = *(undefined1 *)(iVar10 + 0x2a60);
  iVar5 = iVar5 + uVar12 * 0x54;
  uVar15 = (uint)*(byte *)(iVar5 + 0xa2);
  uVar3 = *(ushort *)(iVar5 + 0x5e);
  uVar4 = *(ushort *)(iVar5 + 0x5c);
  bVar2 = *(byte *)(iVar10 + 0x2b10);
  uVar11 = (uint)bVar2;
  cVar13 = *(char *)(iVar10 + 0x2b24);
  _DAT_ram_9c00d048 = 1;
  _DAT_ram_9c00d980 = 0;
  FUN_ram_02d9d62c();
  _DAT_ram_9c00d980 = 2;
  if (uVar11 == 2) {
    if (param_3 == 0) {
      uVar16 = *(byte *)(unaff_gp + -0x1e040 + param_1) & 1;
      if (cVar13 != '\0') {
        *(undefined4 *)(unaff_gp + param_1 * 0x468 + 0x1b1bc) = param_4;
        *(byte *)(unaff_gp + 0x1a0b0 +
                 (*(int *)(unaff_gp + 0x1c258 + param_1 * 4) + param_1 * 0x14) * 0x20) = bVar2;
      }
      uVar9 = 2;
    }
    else {
      uVar9 = 0;
      cVar13 = '\0';
    }
    uVar14 = (uint)*(byte *)(unaff_gp + 0x1c970 +
                            *(int *)(unaff_gp + 0x1c408 + param_1 * 4) + param_1 * 0x14);
    if (uVar14 != 0xff) {
      uVar17 = *(uint *)(*(int *)(unaff_gp + -0x1a24 + param_1 * 4) + 0x14c);
      if ((uVar17 >> 1 & 1) == 0) {
LAB_ram_02d9e086:
        if ((uVar17 & 1) == 0) goto LAB_ram_02d9e0ee;
      }
      else {
        if (*(char *)(iVar10 + 0x2b55) != '\x02') {
          if (*(char *)(iVar10 + 0x2b55) == '\x03') goto LAB_ram_02d9e0ee;
          goto LAB_ram_02d9e086;
        }
        iVar5 = param_1 * 0x2bc0 + uVar14 * 0x118 + unaff_gp + 0x8500;
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
      }
      iVar5 = param_1 * 0x2bc0 + uVar14 * 0x118 + unaff_gp + 0x8438;
      uVar18 = *(undefined4 *)(iVar10 + 0x2a7c);
      uVar14 = *(uint *)(iVar10 + 0x2a74);
      iVar7 = *(int *)(iVar5 + 0x98);
      iVar6 = *(int *)(iVar5 + 0x9c);
      *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)(iVar10 + 0x2a78);
      *(undefined4 *)(iVar5 + 0x9c) = uVar18;
      if ((uVar14 & 1) == 0) {
        uVar17 = *(uint *)(iVar5 + 0x6c) & 0xfffffffe;
      }
      else {
        uVar17 = *(uint *)(iVar5 + 0x6c) | 1;
      }
      *(uint *)(iVar5 + 0x6c) = uVar17;
      *(int *)(iVar10 + 0x2a78) = iVar7;
      *(int *)(iVar10 + 0x2a7c) = iVar6;
      if ((iVar7 == -1) && (iVar6 == -1)) {
        uVar14 = uVar14 & 0xfffffffe;
      }
      else {
        uVar14 = uVar14 | 1;
      }
      *(uint *)(iVar10 + 0x2a74) = uVar14;
    }
  }
  else {
    bVar1 = *(char *)(unaff_gp + -0x1e040 + param_1) == '\0';
    uVar16 = (uint)bVar1;
    *(bool *)(unaff_gp + -0x1e040 + param_1) = bVar1;
    if (cVar13 == '\0') goto LAB_ram_02d9e13e;
    iVar5 = unaff_gp + 0x1b0b8;
    uVar9 = (uint)*(byte *)(iVar5 + param_1 * 0x468 + 0xfd);
    if (*(char *)(iVar10 + 0x2b25) == '\0') {
      iVar6 = 0xff;
    }
    else {
      iVar6 = *(int *)(iVar5 + (uVar9 + param_1 * 0x11a) * 4 + 0x24);
    }
    iVar8 = *(int *)(iVar5 + (param_1 * 0x11a + uVar9) * 4 + 0x24);
    iVar7 = *(int *)(iVar5 + ((uVar9 ^ 1) + param_1 * 0x11a) * 4 + 0x24);
    iVar19 = unaff_gp + 0x1c3f8;
    *(int *)(iVar19 + param_1 * 4) = iVar8;
    *(int *)(unaff_gp + 0x1c408 + param_1 * 4) = iVar7;
    if (iVar8 == 0xff) {
      *(undefined4 *)(iVar19 + param_1 * 4) = param_4;
    }
    if (iVar7 == 0xff) {
      *(undefined4 *)(unaff_gp + 0x1c408 + param_1 * 4) = *(undefined4 *)(iVar19 + param_1 * 4);
    }
    if ((iVar6 != 0xff) &&
       ((*(uint *)(param_1 * 0x2bc0 +
                   (uint)*(byte *)(unaff_gp + 0x1c970 + param_1 * 0x14 + iVar6) * 0x118 + unaff_gp +
                  0x8504) & 1) == 0)) {
      *(int *)(iVar5 + param_1 * 0x468 + 0x104) = iVar6;
      *(bool *)(unaff_gp + 0x1a0b0 +
               (param_1 * 0x14 + *(int *)(unaff_gp + 0x1c258 + param_1 * 4)) * 0x20) = bVar1;
      if (*(int *)(*(int *)(unaff_gp + -0x1a24 + param_1 * 4) + 4) == 0x20) {
        FUN_ram_02dc9ddc();
      }
      else {
        FUN_ram_02da2fda(param_1);
      }
    }
    uVar9 = uVar16 ^ 1;
  }
LAB_ram_02d9e0ee:
  if ((param_3 == 1) && (*(int *)(unaff_gp + -0x1998) == 0)) {
    *(undefined4 *)(unaff_gp + -0x1998) = 1;
    *(undefined4 *)(unaff_gp + -0x1e0b4) = 1;
    *(undefined4 *)(unaff_gp + 0x1b0b8 + param_1 * 0x468 + 0x100) = 1;
  }
  iVar5 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
  bVar1 = *(int *)(iVar5 + 0x108) != 1;
  if (bVar1) {
    _DAT_ram_9c00df88 = 4;
  }
  else {
    _DAT_ram_9c00df88 = 1;
  }
  *(uint *)(iVar5 + 0x10c) = (uint)!bVar1;
  if (cVar13 == '\0') {
LAB_ram_02d9e13e:
    *(uint *)(*(int *)(unaff_gp + -0x1a30) + 0x50) = param_2 + 1U & 0x7f;
    return 0xffffffe7;
  }
  uVar14 = uVar3 + 0xf;
  uVar17 = uVar4 + 0xf;
  iVar5 = *(int *)(unaff_gp + -0x1a30) + uVar12 * 0x54;
  _DAT_ram_9c00dccc = (uint)*(ushort *)(iVar5 + 0xa4);
  _DAT_ram_9c00dcd0 = (uint)*(ushort *)(iVar5 + 0xa6);
  _DAT_ram_9c00dcd4 = (uint)*(ushort *)(iVar10 + 0x2b22);
  _DAT_ram_9c00dcfc = (uint)*(ushort *)(iVar5 + 0xaa);
  _DAT_ram_9c00de14 = (uint)*(ushort *)(iVar5 + 0xac);
  uVar12 = _DAT_ram_9c00eca8 & 1 ^ 1;
  _DAT_ram_9c00ec84 = uVar14;
  _DAT_ram_9c00ec88 = uVar17;
  _DAT_ram_9c00ec90 = uVar11;
  *(char *)(unaff_gp + -0x1e312) = (char)uVar12;
  _DAT_ram_9c00ec9c = uVar9 << 2 | uVar16 << 1 | 1;
  _DAT_ram_9c00ec98 = *(ushort *)(iVar10 + 0x2a72) & 0xffffdfff | uVar12 << 0xd;
  if (uVar11 == 2) {
    _DAT_ram_9c00dcbc = (uint)*(ushort *)(iVar10 + 0x2b12);
    _DAT_ram_9c00dcc0 = (uint)*(ushort *)(iVar10 + 0x2b14);
    _DAT_ram_9c00dcc4 = (uint)*(ushort *)(iVar10 + 0x2b16);
    _DAT_ram_9c00dcc8 = (uint)*(ushort *)(iVar10 + 0x2b18);
    _DAT_ram_9c00dc8c = (uint)*(ushort *)(iVar10 + 0x2b1a);
  }
  uVar12 = (uint)*(ushort *)(iVar10 + 0x2b1c);
  _DAT_ram_9c00ecfc = (uint)*(ushort *)(iVar10 + 0x2b1e);
  _DAT_ram_9c00df04 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x30);
  _DAT_ram_9c00df68 = _DAT_ram_9c00df04 >> 0x10 & 3;
  _DAT_ram_9c00df04 = _DAT_ram_9c00df04 & 0xffff;
  _DAT_ram_9c00df18 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x34) & 0xffff;
  iVar5 = *(int *)(*(int *)(unaff_gp + -0x1a28) + 0x308);
  _DAT_ram_9c00df60 = *(uint *)(iVar5 + 0x380) & 0xffff;
  _DAT_ram_9c00df64 = *(uint *)(iVar5 + 900) & 0xffff;
  _DAT_ram_9c00df34 = (uint)*(ushort *)(iVar10 + 0x2a6a);
  _DAT_ram_9c00df38 = (uint)*(ushort *)(iVar10 + 0x2a6c);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  _DAT_ram_9c00d550 = 0;
  _DAT_ram_9c00db04 = (uint)*(ushort *)(iVar10 + 0x2b1e);
  if (uVar15 == 2) {
    _DAT_ram_9c00ec80 = 0x14;
    _DAT_ram_9c00dcd8 = uVar12 | 0x60;
    if (uVar11 != 0) goto LAB_ram_02d9e31e;
    _DAT_ram_9c00dcd8 = uVar12 | 100;
  }
  else {
    if (uVar15 - 3 < 2) {
      _DAT_ram_9c00ec80 = 0x18;
      _DAT_ram_9c00dcd8 = uVar12 | 0xa0;
    }
    else {
      _DAT_ram_9c00ec80 = 0x10;
      _DAT_ram_9c00dcd8 = uVar12 | 0x10;
    }
LAB_ram_02d9e31e:
    if (2 < uVar11) {
      _DAT_ram_9c00d984 = 1;
      goto LAB_ram_02d9e336;
    }
  }
  _DAT_ram_9c00d984 = uVar11;
LAB_ram_02d9e336:
  _DAT_ram_9c00db14 = *(ushort *)(iVar10 + 0x2b20) & 1;
  _DAT_ram_9c00db00 = _DAT_ram_9c00db14 | 2;
  _DAT_ram_9c00da04 = 0;
  _DAT_ram_9c00db08 = 0;
  _DAT_ram_9c00db0c = 0;
  _DAT_ram_9c00d988 = 0;
  _DAT_ram_9c00d98c = 0;
  _DAT_ram_9c00da08 = 0;
  _DAT_ram_9c00db88 = 0;
  _DAT_ram_9c00d994 = (uint)((*(ushort *)(iVar10 + 0x2a72) & 1) == 0);
  _DAT_ram_9c00da1c = 0;
  if (uVar15 == 3) {
    _DAT_ram_9c00d9a4 = (uint)uVar3;
    _DAT_ram_9c00d9a8 = (uint)uVar4;
  }
  else {
    _DAT_ram_9c00d9a4 = uVar14 & 0xfffffff0;
    _DAT_ram_9c00d9a8 = uVar17 & 0xfffffff0;
  }
  iVar5 = FUN_ram_02da59ea(param_1,1,param_4,&local_48,&local_44);
  if (iVar5 != 0) {
    FUN_ram_02e6869e("get dec anchor fail\n");
  }
  iVar5 = FUN_ram_02da59ea(param_1,1,*(undefined4 *)(unaff_gp + 0x1c3f8 + param_1 * 4),&local_40,
                           &local_38);
  if (iVar5 != 0) {
    FUN_ram_02e6869e("get dec anchor fail\n");
  }
  iVar5 = FUN_ram_02da59ea(param_1,1,*(undefined4 *)(unaff_gp + 0x1c408 + param_1 * 4),&local_3c,
                           &local_34);
  if (iVar5 != 0) {
    FUN_ram_02e6869e("get dec anchor fail\n");
  }
  if ((*(ushort *)(iVar10 + 0x2a72) & 1) == 0) {
    *(uint *)(local_48 * 4 + -0x63ff5c00) = *(int *)(local_48 * 4 + -0x63ff5c00) << 0x18 | 0x5400000
    ;
    *(uint *)(local_44 * 4 + -0x63ff5c00) = *(int *)(local_44 * 4 + -0x63ff5c00) << 0x18 | 0x5400000
    ;
  }
  FUN_ram_02ddc24a(param_1 & 0xff,(int)uVar14 >> 4 & 0xff);
  _DAT_ram_9c00d9b4 = local_48 | local_44 << 8;
  _DAT_ram_9c00d9b8 = local_3c << 0x10 | local_34 << 0x18 | local_40 | local_38 << 8;
  if (uVar11 == 3) {
    _DAT_ram_9c00daa4 = *(uint *)(iVar10 + 0x2b28);
    _DAT_ram_9c00db44 = *(undefined4 *)(iVar10 + 0x2b44);
    _DAT_ram_9c00db40 = _DAT_ram_9c00daa4 & 0x1f;
    _DAT_ram_9c00da80 = *(undefined4 *)(iVar10 + 0x2b2c);
    _DAT_ram_9c00da84 = *(undefined4 *)(iVar10 + 0x2b30);
    _DAT_ram_9c00da8c = *(undefined4 *)(iVar10 + 0x2b34);
    _DAT_ram_9c00da90 = *(undefined4 *)(iVar10 + 0x2b38);
    _DAT_ram_9c00da88 = *(undefined4 *)(iVar10 + 0x2b3c);
    _DAT_ram_9c00da94 = *(undefined4 *)(iVar10 + 0x2b48);
    _DAT_ram_9c00da98 = *(undefined4 *)(iVar10 + 0x2b40);
    _DAT_ram_9c00da9c = *(undefined4 *)(iVar10 + 0x2b4c);
    _DAT_ram_9c00daa0 = *(undefined4 *)(iVar10 + 0x2b50);
    _DAT_ram_9c00db48 = _DAT_ram_9c00da80;
    _DAT_ram_9c00db4c = _DAT_ram_9c00da84;
    _DAT_ram_9c00db50 = _DAT_ram_9c00da8c;
    _DAT_ram_9c00db54 = _DAT_ram_9c00da90;
  }
  FUN_ram_02d1c28e(0x1f200001,0);
  uVar12 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x34);
  if ((*(byte *)(unaff_gp + 0x2e0) >> 1 & 1) != 0) {
    _DAT_ram_9c00d904 = 0;
    uVar11 = 0x1f5;
    do {
      if ((_DAT_ram_9c00d920 & 0xc) == 0) goto LAB_ram_02d9e600;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    uVar16 = *(uint *)(*(int *)(unaff_gp + -0x1a34) + 0x30);
    FUN_ram_02d1c09a(3,0x1f,0x66,0x67);
    FUN_ram_02d1c118(3,0x1f,0x66,0x67);
    _DAT_ram_9c00df04 = uVar16 & 0xffff;
    _DAT_ram_9c00df68 = uVar12 >> 0x10 & 3;
    _DAT_ram_9c00d904 = uVar11;
    _DAT_ram_9c00d920 = uVar11;
    _DAT_ram_9c00df18 = uVar12;
    _DAT_ram_9c00d9c8 = FUN_ram_02d9c2ea();
  }
LAB_ram_02d9e600:
  if (param_1 == 1) {
    bVar2 = *(byte *)(unaff_gp + -0x1e359);
  }
  else {
    bVar2 = *(byte *)(unaff_gp + -0x1e355);
  }
  _DAT_ram_9c00d924 = (uint)bVar2 + (uVar12 & 0x3fffff) * 0x100;
  _DAT_ram_9c00d908 =
       ((int)((uint)*(ushort *)(iVar10 + 0x2a6c) + (uint)*(ushort *)(iVar10 + 0x2a6a) * 0x400) >> 2)
       << 6 | 0x20;
  _DAT_ram_9c000000 = 0;
  _DAT_ram_9c00d904 = 1;
  iVar5 = 0xc351;
  do {
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
  } while ((_DAT_ram_9c00d920 >> 1 & 1) == 0);
  _DAT_ram_9c00eca0 = 2;
  _DAT_ram_9c00d90c = uVar12 << 10;
  *(undefined4 *)(unaff_gp + -0x1e134) = 1;
  iVar5 = *(int *)(iVar10 + 0x2adc);
  *(int *)(unaff_gp + -0x1e140) = iVar5;
  *(undefined4 *)(unaff_gp + -0x1e11c) = 1;
  *(undefined4 *)(unaff_gp + -0x1e124 + iVar5 * 4) = 0;
  *(undefined1 *)(unaff_gp + -0x1e339) = 0;
  FUN_ram_02d9c516(param_1,param_2,param_4,(int)uVar14 >> 4 | 0x3c00);
  iVar5 = *(int *)(unaff_gp + -0x1a24 + param_1 * 4);
  if (*(int *)(iVar5 + 4) == 0x20) {
    FUN_ram_02dc9eb6(iVar5,param_4);
  }
  return 0xffffffe6;
}

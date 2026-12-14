// 功能：产测命令 0x6f 的处理入口。使用 0x8036ae4 发送 6 字节回复。
// 名称：FUN_080371ec
// 地址：0x80371ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080371ec(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  undefined2 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 local_14 [4];
  byte local_10;
  char local_f;
  byte local_e;
  byte local_d;
  byte local_c;
  byte local_b;

  local_10 = *param_1 | 0x80;
  local_f = '\0';
  switch(param_1[1]) {
  case 0:
    bVar1 = FUN_080232e8();
    bVar2 = FUN_08022e30();
    uVar15 = FUN_08022150();
    iVar14 = (uVar15 & 0xff) << 2;
    uVar15 = FUN_08021f00();
    uVar16 = FUN_08022d50();
    uVar17 = FUN_0802291c();
    bVar3 = FUN_0802289c();
    uVar18 = FUN_0802299c();
    bVar4 = FUN_08023404();
    uVar19 = FUN_08022a20();
    uVar20 = FUN_08022820();
    uVar21 = FUN_080222c8();
    uVar12 = FUN_08022344();
    iVar13 = FUN_08022420();
    local_b = bVar4 & 1 | (byte)(((uVar19 & 7) << 0x19) >> 0x18) |
              (byte)(((uVar20 & 1) << 0x1c) >> 0x18) | (byte)(((uVar21 & 1) << 0x1d) >> 0x18) |
              (byte)(((uVar12 & 1) << 0x1e) >> 0x18) | (byte)((uint)(iVar13 << 0x1f) >> 0x18);
    local_e = bVar1 & 1 | (bVar2 & 1) << 1 | (byte)iVar14;
    local_d = (byte)((uint)iVar14 >> 8) | (byte)(((uVar15 & 1) << 10) >> 8) |
              (byte)(((uVar16 & 1) << 0xb) >> 8) | (byte)(((uVar17 & 0xf) << 0xc) >> 8);
    local_c = bVar3 & 0xf | (byte)(((uVar18 & 0xf) << 0x14) >> 0x10);
    break;
  case 1:
    bVar1 = FUN_0802224c();
    bVar2 = FUN_080227a8();
    uVar15 = FUN_08023388();
    iVar14 = (uVar15 & 0xff) << 2;
    uVar15 = FUN_08022ce4();
    uVar16 = FUN_0802272c();
    uVar17 = FUN_08022cd0();
    iVar13 = (uVar17 & 0xff) << 0xc;
    uVar17 = FUN_080232d0();
    local_b = 0;
    local_e = bVar1 & 1 | (bVar2 & 1) << 1 | (byte)iVar14;
    local_d = (byte)((uint)iVar14 >> 8) | (byte)(((uVar15 & 1) << 10) >> 8) |
              (byte)(((uVar16 & 1) << 0xb) >> 8) | (byte)((uint)iVar13 >> 8);
    local_c = (byte)((uint)iVar13 >> 0x10) | (byte)(((uVar17 & 7) << 0x14) >> 0x10);
    break;
  case 2:
    FUN_0801ed46(0);
    FUN_0801f110();
    iVar14 = FUN_0801fbbc(local_14);
    if (iVar14 == 1) {
      local_e = local_14[0];
      local_d = local_14[1];
      local_c = local_14[2];
      local_b = local_14[3];
    }
    else {
      local_f = '\b';
    }
    FUN_0801ed46(1);
    break;
  case 3:
    uVar11 = FUN_08023568(0x50);
    local_e = (byte)uVar11;
    local_d = (byte)((ushort)uVar11 >> 8);
    uVar15 = FUN_08023568(0x50);
    if (uVar15 < 0x50) {
      uVar11 = FUN_08023568(0x50);
    }
    else {
      uVar11 = 0x50;
    }
    local_b = (byte)((ushort)uVar11 >> 8);
    local_c = (byte)uVar11;
    break;
  case 4:
    uVar11 = FUN_080234f4(0x55);
    local_e = (byte)uVar11;
    local_d = (byte)((ushort)uVar11 >> 8);
    uVar15 = FUN_080234f4(0x55);
    if (uVar15 < 0x55) {
      uVar11 = FUN_080234f4(0x55);
    }
    else {
      uVar11 = 0x55;
    }
    local_b = (byte)((ushort)uVar11 >> 8);
    local_c = (byte)uVar11;
    break;
  case 5:
    bVar1 = FUN_0803c0d8(0);
    bVar2 = FUN_0803c0d8(1);
    bVar3 = FUN_0803c0d8(2);
    bVar4 = FUN_0803c0d8(3);
    bVar5 = FUN_0803c0d8(4);
    bVar6 = FUN_0803c0d8(5);
    bVar7 = FUN_0803c0d8(6);
    cVar8 = FUN_0803c0d8(7);
    bVar9 = FUN_0803c0d8(8);
    uVar15 = FUN_0803c0d8(9);
    uVar16 = FUN_0803c0d8(10);
    uVar17 = FUN_0803c0d8(0xb);
    uVar18 = FUN_0803c0d8(0xc);
    uVar19 = FUN_0803c0d8(0xd);
    uVar20 = FUN_0803c0d8(0x14);
    uVar21 = FUN_0803c0d8(0xe);
    bVar10 = FUN_0801b7b0();
    local_b = 0;
    local_e = bVar1 & 1 | (bVar2 & 1) << 1 | (bVar3 & 1) << 2 | (bVar4 & 1) << 3 | (bVar5 & 1) << 4
              | (bVar6 & 1) << 5 | (bVar7 & 1) << 6 | cVar8 << 7;
    local_d = bVar9 & 1 | (byte)(((uVar15 & 1) << 9) >> 8) | (byte)(((uVar16 & 1) << 10) >> 8) |
              (byte)(((uVar17 & 1) << 0xb) >> 8) | (byte)(((uVar18 & 1) << 0xc) >> 8) |
              (byte)(((uVar19 & 1) << 0xd) >> 8) | (byte)(((uVar20 & 1) << 0xe) >> 8) |
              (byte)(((uVar21 & 1) << 0xf) >> 8);
    local_c = bVar10 & 1;
    break;
  case 6:
    local_e = (byte)_DAT_0807f800;
    local_d = (byte)((uint)_DAT_0807f800 >> 8);
    local_c = (byte)((uint)_DAT_0807f800 >> 0x10);
    local_b = (byte)((uint)_DAT_0807f800 >> 0x18);
    goto LAB_080372ac;
  default:
    local_f = '\x05';
    goto LAB_0803748c;
  }
  if (local_f == '\0') {
LAB_080372ac:
    FUN_08036ae4(&local_10,6);
  }
  else {
LAB_0803748c:
    FUN_08036ae4(&local_10,2);
  }
  return;
}

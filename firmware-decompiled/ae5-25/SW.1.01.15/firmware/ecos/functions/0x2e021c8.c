// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02d8b4b2，操作全局量 PTR_FUN_ram_02e01f6c_ram_02ea8624、DAT_ram_02ea5a54，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e021c8
// 地址：0x2e021c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e021c8(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;

  *param_5 = 0x8000;
  *param_4 = 0xb;
  *param_7 = param_1 + 0xd8;
  puVar4 = (undefined4 *)(param_1 + 0x2a0);
  *param_8 = &PTR_FUN_ram_02e01f6c_ram_02ea8624;
  iVar1 = FUN_ram_02d8b4be(puVar4);
  if (iVar1 < 2) {
    iVar1 = 0;
  }
  else if ((*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0) {
    iVar1 = 0;
  }
  else if ((*(ushort *)(param_1 + 0x2a2) < 3) || (iVar1 = FUN_ram_02d8b4be(puVar4), iVar1 != 0xf)) {
    if (iVar1 == 10) {
      *(undefined1 *)(param_1 + 0x2b4) = 0x41;
      *(undefined1 *)(param_1 + 0x2b5) = 0x44;
      *(undefined1 *)(param_1 + 0x2b6) = 0x54;
      *(undefined1 *)(param_1 + 0x2b7) = 0x53;
      iVar3 = 0;
      do {
        uVar2 = (undefined1)iVar3;
        if (*(int *)(param_1 + 0x2a4) == (&DAT_ram_02ea5a54)[iVar3]) goto LAB_ram_02e02264;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0xd);
      uVar2 = 0xd;
LAB_ram_02e02264:
      *(undefined1 *)(param_1 + 0x2b8) = uVar2;
    }
    uVar5 = 0;
    goto LAB_ram_02e0226a;
  }
  if ((*(uint *)(param_1 + 0x4c) & 0x10) != 0) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
  }
  uVar5 = 0x11;
LAB_ram_02e0226a:
  if (*(int *)(param_1 + 0x5c) == 0) {
    uVar5 = 0x16;
    iVar1 = 0;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x2a4);
  uVar7 = *(undefined4 *)(param_1 + 0x2a8);
  uVar8 = *(undefined4 *)(param_1 + 0x2ac);
  uVar9 = *(undefined4 *)(param_1 + 0x2b0);
  uVar10 = *(undefined4 *)(param_1 + 0x2b4);
  uVar11 = *(undefined4 *)(param_1 + 0x2b8);
  uVar12 = *(undefined4 *)(param_1 + 700);
  uVar13 = *(undefined4 *)(param_1 + 0x2c0);
  uVar14 = *(undefined4 *)(param_1 + 0x2c4);
  *(undefined4 *)(param_2 + 0x30) = *puVar4;
  *(undefined4 *)(param_2 + 0x34) = uVar6;
  *(undefined4 *)(param_2 + 0x38) = uVar7;
  *(undefined4 *)(param_2 + 0x3c) = uVar8;
  *(undefined4 *)(param_2 + 0x40) = uVar9;
  *(undefined4 *)(param_2 + 0x44) = uVar10;
  *(undefined4 *)(param_2 + 0x48) = uVar11;
  *(undefined4 *)(param_2 + 0x4c) = uVar12;
  *(undefined4 *)(param_2 + 0x50) = uVar13;
  *(undefined4 *)(param_2 + 0x54) = uVar14;
  uVar6 = *(undefined4 *)(param_1 + 0x2cc);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x2c8);
  *(undefined4 *)(param_2 + 0x5c) = uVar6;
  *(int *)(param_2 + 0x28) = iVar1;
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1 + 0x514);
  if ((*(uint *)(param_1 + 0x4c) >> 1 & 1) == 0) {
    *(undefined4 *)(param_3 + 0x28) = 0;
    *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
    return 0x13;
  }
  iVar1 = FUN_ram_02d8b4b2((undefined4 *)(param_1 + 0x23c));
  if (iVar1 != 8) {
    *(undefined4 *)(param_3 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
    if (iVar1 < 2) {
      *(undefined4 *)(param_3 + 0x28) = 0;
      return 0xffffffd5;
    }
  }
  *(int *)(param_3 + 0x28) = iVar1;
  uVar6 = *(undefined4 *)(param_1 + 0x240);
  uVar7 = *(undefined4 *)(param_1 + 0x244);
  uVar8 = *(undefined4 *)(param_1 + 0x248);
  uVar9 = *(undefined4 *)(param_1 + 0x24c);
  uVar10 = *(undefined4 *)(param_1 + 0x250);
  uVar11 = *(undefined4 *)(param_1 + 0x254);
  uVar12 = *(undefined4 *)(param_1 + 600);
  uVar13 = *(undefined4 *)(param_1 + 0x25c);
  uVar14 = *(undefined4 *)(param_1 + 0x260);
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x23c);
  *(undefined4 *)(param_3 + 0x34) = uVar6;
  *(undefined4 *)(param_3 + 0x38) = uVar7;
  *(undefined4 *)(param_3 + 0x3c) = uVar8;
  *(undefined4 *)(param_3 + 0x40) = uVar9;
  *(undefined4 *)(param_3 + 0x44) = uVar10;
  *(undefined4 *)(param_3 + 0x48) = uVar11;
  *(undefined4 *)(param_3 + 0x4c) = uVar12;
  *(undefined4 *)(param_3 + 0x50) = uVar13;
  *(undefined4 *)(param_3 + 0x54) = uVar14;
  uVar6 = *(undefined4 *)(param_1 + 0x268);
  uVar7 = *(undefined4 *)(param_1 + 0x26c);
  uVar8 = *(undefined4 *)(param_1 + 0x270);
  uVar9 = *(undefined4 *)(param_1 + 0x274);
  uVar10 = *(undefined4 *)(param_1 + 0x278);
  uVar11 = *(undefined4 *)(param_1 + 0x27c);
  uVar12 = *(undefined4 *)(param_1 + 0x280);
  uVar13 = *(undefined4 *)(param_1 + 0x284);
  uVar14 = *(undefined4 *)(param_1 + 0x288);
  *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_1 + 0x264);
  *(undefined4 *)(param_3 + 0x5c) = uVar6;
  *(undefined4 *)(param_3 + 0x60) = uVar7;
  *(undefined4 *)(param_3 + 100) = uVar8;
  *(undefined4 *)(param_3 + 0x68) = uVar9;
  *(undefined4 *)(param_3 + 0x6c) = uVar10;
  *(undefined4 *)(param_3 + 0x70) = uVar11;
  *(undefined4 *)(param_3 + 0x74) = uVar12;
  *(undefined4 *)(param_3 + 0x78) = uVar13;
  *(undefined4 *)(param_3 + 0x7c) = uVar14;
  uVar6 = *(undefined4 *)(param_1 + 0x290);
  uVar7 = *(undefined4 *)(param_1 + 0x294);
  uVar8 = *(undefined4 *)(param_1 + 0x298);
  uVar9 = *(undefined4 *)(param_1 + 0x29c);
  *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x28c);
  *(undefined4 *)(param_3 + 0x84) = uVar6;
  *(undefined4 *)(param_3 + 0x88) = uVar7;
  *(undefined4 *)(param_3 + 0x8c) = uVar8;
  *(undefined4 *)(param_3 + 0x90) = uVar9;
  *(undefined4 *)(param_3 + 0x94) = 1;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x78) = 1;
  return uVar5;
}

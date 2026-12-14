// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02e6869e、FUN_ram_02d8b4b2，使用字符串 "[FLV ERR]<Audio Codec>Unsupport "，并访问全局量 PTR_FUN_ram_02e04d0e_ram_02ea8d38，根据条件分支处理。
// 名称：FUN_ram_02e04d84
// 地址：0x2e04d84
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e04d84(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6,int *param_7,undefined4 *param_8)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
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
  *param_4 = 0xc;
  *param_7 = param_1 + 0xd8;
  *param_8 = &PTR_FUN_ram_02e04d0e_ram_02ea8d38;
  iVar1 = FUN_ram_02d8b4be((undefined4 *)(param_1 + 0x210));
  if ((iVar1 < 2) || (uVar5 = 0, (*(uint *)(param_1 + 0x4c) >> 4 & 1) == 0)) {
    FUN_ram_02e6869e("[FLV ERR]<Audio Codec>Unsupport\n");
    if ((*(uint *)(param_1 + 0x4c) & 0x10) != 0) {
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffef;
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    iVar1 = 0;
    uVar5 = 0x11;
  }
  if (*(int *)(param_1 + 0x5c) == 0) {
    FUN_ram_02e6869e("[FLV ERR]<Audio Codec>no audio stream\n");
    uVar5 = 0x16;
    iVar1 = 0;
  }
  else if (iVar1 == 10) {
    *(undefined1 *)(param_1 + 0x224) = 0x41;
    *(undefined1 *)(param_1 + 0x225) = 0x44;
    *(undefined1 *)(param_1 + 0x226) = 0x54;
    *(undefined1 *)(param_1 + 0x227) = 0x53;
    iVar4 = 0;
    do {
      uVar3 = (undefined1)iVar4;
      if (*(int *)(param_1 + 0x214) == (&DAT_ram_02ea5a54)[iVar4]) goto LAB_ram_02e04e4c;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xd);
    uVar3 = 0xd;
LAB_ram_02e04e4c:
    *(undefined1 *)(param_1 + 0x228) = uVar3;
  }
  uVar6 = *(undefined4 *)(param_1 + 0x214);
  uVar7 = *(undefined4 *)(param_1 + 0x218);
  uVar8 = *(undefined4 *)(param_1 + 0x21c);
  uVar9 = *(undefined4 *)(param_1 + 0x220);
  uVar10 = *(undefined4 *)(param_1 + 0x224);
  uVar11 = *(undefined4 *)(param_1 + 0x228);
  uVar12 = *(undefined4 *)(param_1 + 0x22c);
  uVar13 = *(undefined4 *)(param_1 + 0x230);
  uVar14 = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)(param_2 + 0x34) = uVar6;
  *(undefined4 *)(param_2 + 0x38) = uVar7;
  *(undefined4 *)(param_2 + 0x3c) = uVar8;
  *(undefined4 *)(param_2 + 0x40) = uVar9;
  *(undefined4 *)(param_2 + 0x44) = uVar10;
  *(undefined4 *)(param_2 + 0x48) = uVar11;
  *(undefined4 *)(param_2 + 0x4c) = uVar12;
  *(undefined4 *)(param_2 + 0x50) = uVar13;
  *(undefined4 *)(param_2 + 0x54) = uVar14;
  uVar6 = *(undefined4 *)(param_1 + 0x23c);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)(param_2 + 0x5c) = uVar6;
  *(int *)(param_2 + 0x28) = iVar1;
  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  uVar2 = FUN_ram_02d8b4b2((undefined4 *)(param_1 + 0x1ac));
  if (uVar2 < 2) {
    return 0xffffffd5;
  }
  *(uint *)(param_3 + 0x28) = uVar2;
  uVar6 = *(undefined4 *)(param_1 + 0x1b0);
  uVar7 = *(undefined4 *)(param_1 + 0x1b4);
  uVar8 = *(undefined4 *)(param_1 + 0x1b8);
  uVar9 = *(undefined4 *)(param_1 + 0x1bc);
  uVar10 = *(undefined4 *)(param_1 + 0x1c0);
  uVar11 = *(undefined4 *)(param_1 + 0x1c4);
  uVar12 = *(undefined4 *)(param_1 + 0x1c8);
  uVar13 = *(undefined4 *)(param_1 + 0x1cc);
  uVar14 = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 *)(param_3 + 0x34) = uVar6;
  *(undefined4 *)(param_3 + 0x38) = uVar7;
  *(undefined4 *)(param_3 + 0x3c) = uVar8;
  *(undefined4 *)(param_3 + 0x40) = uVar9;
  *(undefined4 *)(param_3 + 0x44) = uVar10;
  *(undefined4 *)(param_3 + 0x48) = uVar11;
  *(undefined4 *)(param_3 + 0x4c) = uVar12;
  *(undefined4 *)(param_3 + 0x50) = uVar13;
  *(undefined4 *)(param_3 + 0x54) = uVar14;
  uVar6 = *(undefined4 *)(param_1 + 0x1d8);
  uVar7 = *(undefined4 *)(param_1 + 0x1dc);
  uVar8 = *(undefined4 *)(param_1 + 0x1e0);
  uVar9 = *(undefined4 *)(param_1 + 0x1e4);
  uVar10 = *(undefined4 *)(param_1 + 0x1e8);
  uVar11 = *(undefined4 *)(param_1 + 0x1ec);
  uVar12 = *(undefined4 *)(param_1 + 0x1f0);
  uVar13 = *(undefined4 *)(param_1 + 500);
  uVar14 = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)(param_3 + 0x58) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(param_3 + 0x5c) = uVar6;
  *(undefined4 *)(param_3 + 0x60) = uVar7;
  *(undefined4 *)(param_3 + 100) = uVar8;
  *(undefined4 *)(param_3 + 0x68) = uVar9;
  *(undefined4 *)(param_3 + 0x6c) = uVar10;
  *(undefined4 *)(param_3 + 0x70) = uVar11;
  *(undefined4 *)(param_3 + 0x74) = uVar12;
  *(undefined4 *)(param_3 + 0x78) = uVar13;
  *(undefined4 *)(param_3 + 0x7c) = uVar14;
  uVar6 = *(undefined4 *)(param_1 + 0x200);
  uVar7 = *(undefined4 *)(param_1 + 0x204);
  uVar8 = *(undefined4 *)(param_1 + 0x208);
  uVar9 = *(undefined4 *)(param_1 + 0x20c);
  *(undefined4 *)(param_3 + 0x80) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)(param_3 + 0x84) = uVar6;
  *(undefined4 *)(param_3 + 0x88) = uVar7;
  *(undefined4 *)(param_3 + 0x8c) = uVar8;
  *(undefined4 *)(param_3 + 0x90) = uVar9;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *(uint *)(param_3 + 0xa4) = *(uint *)(param_3 + 0xa4) | 1;
  if (*(char *)(param_1 + 0x182) == '\0') {
    *(undefined4 *)(param_2 + 0x60) = 0;
    *(undefined4 *)(param_3 + 0x94) = 1;
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x188);
    *(undefined4 *)(param_2 + 0x60) = 1;
    *(undefined4 *)(param_3 + 0x98) = uVar6;
    *(undefined4 *)(param_3 + 0x94) = 0;
    *(undefined4 *)(param_3 + 0x9c) = 0x100;
  }
  *(undefined4 *)(param_1 + 0x78) = 1;
  return uVar5;
}

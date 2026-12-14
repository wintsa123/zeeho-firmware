// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 UNK_ram_02e98433、UNK_ram_02e98733，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d74caa
// 地址：0x2d74caa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d74caa(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  byte abStack_61 [8];
  byte abStack_59 [8];
  byte abStack_51 [33];

  pbVar11 = abStack_51 + 1;
  FUN_ram_02d10b6c(pbVar11,0,0x1e);
  pbVar7 = (byte *)(param_2 + 9);
  iVar14 = 5;
  while (iVar14 + -1 != -1) {
    bVar6 = *pbVar7;
    pbVar7 = pbVar7 + -1;
    abStack_61[iVar14] = bVar6 ^ (&UNK_ram_02e98433)[iVar14] ^ (&UNK_ram_02e98733)[iVar14];
    iVar14 = iVar14 + -1;
  }
  uVar12 = (uint)abStack_61[2] << 9 | (uint)abStack_61[1] << 0x11 | 8 | abStack_61[3] & 7 |
           (abStack_61[3] & 0xfffffff8) << 1;
  uVar3 = abStack_61[5] | 0x100 | (uint)abStack_61[4] << 9;
  iVar14 = 0x1d;
  uVar15 = 0;
  do {
    uVar13 = 0;
    uVar1 = 0;
    do {
      uVar10 = uVar12 >> 0x18 & 1;
      uVar8 = uVar3 >> 0x10 & 1;
      uVar12 = uVar10 | uVar12 << 1;
      uVar3 = uVar8 | uVar3 << 1;
      uVar10 = uVar15 + (uVar8 ^ 1) + (uVar10 ^ 1);
      uVar15 = uVar10 >> 1;
      uVar8 = uVar13 & 0x1f;
      uVar13 = uVar13 + 1;
      uVar1 = uVar1 | (uVar10 & 1) << uVar8 & 0xff;
    } while (uVar13 != 8);
    pbVar11[iVar14] = (byte)uVar1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != -1);
  bVar4 = (&DAT_ram_02e98434)[param_1] ^ (&DAT_ram_02e9873c)[param_1];
  iVar14 = 5;
  bVar6 = 0;
  while (iVar9 = iVar14 + -1, iVar9 != -1) {
    bVar5 = *(byte *)(param_2 + iVar9);
    bVar2 = bVar5 ^ abStack_51[iVar14 + 0x19];
    bVar2 = (&DAT_ram_02e98534)[bVar2] ^ bVar4 ^ ~(&DAT_ram_02e98434)[bVar2];
    abStack_61[iVar14] = bVar6 ^ (&DAT_ram_02e98314)[bVar2] ^ (&DAT_ram_02e98434)[bVar2];
    iVar14 = iVar9;
    bVar6 = bVar5;
  }
  abStack_61[5] = abStack_61[5] ^ abStack_61[1];
  iVar14 = 5;
  bVar6 = 0;
  while (iVar14 + -1 != -1) {
    pbVar7 = abStack_61 + iVar14;
    bVar5 = *pbVar7 ^ abStack_51[iVar14 + 0x14];
    bVar5 = (&DAT_ram_02e98534)[bVar5] ^ bVar4 ^ ~(&DAT_ram_02e98434)[bVar5];
    abStack_59[iVar14] = bVar6 ^ (&DAT_ram_02e98314)[bVar5] ^ (&DAT_ram_02e98434)[bVar5];
    iVar14 = iVar14 + -1;
    bVar6 = *pbVar7;
  }
  abStack_59[5] = abStack_59[5] ^ abStack_59[1];
  iVar14 = 5;
  uVar3 = 0;
  while (iVar14 + -1 != -1) {
    pbVar7 = abStack_59 + iVar14;
    bVar6 = *pbVar7 ^ abStack_51[iVar14 + 0xf];
    bVar6 = (&DAT_ram_02e98534)[bVar6] ^ bVar4 ^ ~(&DAT_ram_02e98434)[bVar6];
    uVar3 = uVar3 ^ (byte)((&DAT_ram_02e98314)[bVar6] ^ (&DAT_ram_02e98434)[bVar6]);
    abStack_61[iVar14] = (&DAT_ram_02e98434)[uVar3] ^ (&DAT_ram_02e98634)[uVar3];
    iVar14 = iVar14 + -1;
    uVar3 = (uint)*pbVar7;
  }
  abStack_61[5] = abStack_61[5] ^ abStack_61[1];
  iVar14 = 5;
  uVar3 = 0;
  while (iVar14 + -1 != -1) {
    pbVar7 = abStack_61 + iVar14;
    bVar6 = *pbVar7 ^ abStack_51[iVar14 + 10];
    bVar6 = (&DAT_ram_02e98534)[bVar6] ^ bVar4 ^ ~(&DAT_ram_02e98434)[bVar6];
    uVar3 = uVar3 ^ (byte)((&DAT_ram_02e98314)[bVar6] ^ (&DAT_ram_02e98434)[bVar6]);
    abStack_59[iVar14] = (&DAT_ram_02e98434)[uVar3] ^ (&DAT_ram_02e98634)[uVar3];
    iVar14 = iVar14 + -1;
    uVar3 = (uint)*pbVar7;
  }
  abStack_59[5] = abStack_59[5] ^ abStack_59[1];
  iVar14 = 5;
  bVar6 = 0;
  while (iVar14 + -1 != -1) {
    pbVar7 = abStack_59 + iVar14;
    bVar5 = *pbVar7 ^ abStack_51[iVar14 + 5];
    bVar5 = (&DAT_ram_02e98534)[bVar5] ^ bVar4 ^ ~(&DAT_ram_02e98434)[bVar5];
    abStack_61[iVar14] = bVar6 ^ (&DAT_ram_02e98314)[bVar5] ^ (&DAT_ram_02e98434)[bVar5];
    iVar14 = iVar14 + -1;
    bVar6 = *pbVar7;
  }
  abStack_61[5] = abStack_61[5] ^ abStack_61[1];
  iVar14 = 5;
  bVar6 = 0;
  while (iVar9 = iVar14 + -1, iVar9 != -1) {
    bVar5 = abStack_61[iVar14];
    bVar2 = bVar5 ^ pbVar11[iVar9];
    bVar2 = bVar4 ^ (&DAT_ram_02e98534)[bVar2] ^ ~(&DAT_ram_02e98434)[bVar2];
    *(byte *)(param_3 + iVar9) = bVar6 ^ (&DAT_ram_02e98314)[bVar2] ^ (&DAT_ram_02e98434)[bVar2];
    iVar14 = iVar9;
    bVar6 = bVar5;
  }
  return;
}

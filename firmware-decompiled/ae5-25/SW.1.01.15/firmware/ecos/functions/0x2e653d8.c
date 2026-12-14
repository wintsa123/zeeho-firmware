// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02fb94bc、DAT_ram_02fb94b4，包含循环遍历，读写参数对象字段，使用常量 0x100、0x800。
// 名称：FUN_ram_02e653d8
// 地址：0x2e653d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e653d8(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;

  uVar1 = (uint)(param_2[2] ^ *(byte *)(param_1 + 0x56));
  uVar4 = (8 - (uVar1 & 7)) +
          ((uint)(param_2[4] ^ *(byte *)(param_1 + 0x58)) << 0x11 |
           (uint)(param_2[3] ^ *(byte *)(param_1 + 0x57)) << 9 | uVar1 << 1);
  uVar8 = *(byte *)(param_1 + 0x54) ^ *param_2 | 0x100;
  uVar9 = (uint)(*(byte *)(param_1 + 0x55) ^ param_2[1]);
  uVar5 = uVar4 & 0xff;
  iVar2 = 8;
  uVar1 = 0;
  do {
    iVar2 = iVar2 + -1;
    uVar1 = uVar1 << 1 | uVar5 & 1;
    uVar5 = uVar5 >> 1;
  } while (iVar2 != 0);
  uVar6 = uVar4 >> 8 & 0xff;
  iVar2 = 8;
  uVar5 = 0;
  do {
    iVar2 = iVar2 + -1;
    uVar5 = uVar6 & 1 | uVar5 << 1;
    uVar6 = uVar6 >> 1;
  } while (iVar2 != 0);
  uVar3 = uVar4 >> 0x10 & 0xff;
  iVar2 = 8;
  uVar6 = 0;
  do {
    iVar2 = iVar2 + -1;
    uVar6 = uVar3 & 1 | uVar6 << 1;
    uVar3 = uVar3 >> 1;
  } while (iVar2 != 0);
  uVar4 = uVar4 >> 0x18;
  uVar3 = 0;
  iVar2 = 8;
  do {
    iVar2 = iVar2 + -1;
    uVar3 = uVar3 << 1 | uVar4 & 1;
    uVar4 = uVar4 >> 1;
  } while (iVar2 != 0);
  uVar3 = uVar5 << 0x10 | uVar1 << 0x18 | uVar6 << 8 | uVar3;
  pbVar7 = (byte *)(param_1 + 0x80);
  uVar1 = 0;
  do {
    uVar5 = (uint)(byte)((&DAT_ram_02fb94bc)[uVar9] ^ (&DAT_ram_02fb94b4)[uVar8 & 7]);
    uVar9 = uVar8 >> 1;
    iVar2 = 8;
    uVar8 = uVar5 ^ (uVar8 & 1) << 8;
    uVar4 = 0;
    do {
      iVar2 = iVar2 + -1;
      uVar4 = uVar4 << 1 | uVar5 & 1;
      uVar5 = uVar5 >> 1;
    } while (iVar2 != 0);
    uVar5 = (uVar3 ^ ((uVar3 >> 8 ^ uVar3) >> 1 ^ uVar3) >> 3) >> 7;
    uVar1 = (~uVar4 & 0xff) + (uVar5 & 0xff) + uVar1;
    *pbVar7 = (byte)uVar1 ^ (&DAT_ram_02fb95bc)[*pbVar7];
    pbVar7 = pbVar7 + 1;
    uVar3 = uVar5 << 0x18 | uVar3 >> 8;
    uVar1 = uVar1 >> 8;
  } while ((byte *)(param_1 + 0x800) != pbVar7);
  return;
}

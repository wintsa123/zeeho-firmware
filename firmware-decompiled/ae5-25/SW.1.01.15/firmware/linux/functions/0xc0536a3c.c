// 功能：半 MD4 变换：对 32 位状态字执行 8 轮非线性混合（用于随机数种子扩展）
// 名称：half_md4_transform
// 地址：0xc0536a3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void half_md4_transform(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar1 = *param_2;
  iVar11 = param_2[1];
  iVar9 = param_2[3];
  uVar2 = ((param_1[2] ^ param_1[3]) & param_1[1] ^ param_1[3]) + iVar1 + *param_1;
  iVar4 = param_2[2];
  uVar2 = uVar2 >> 0x1d | uVar2 * 8;
  uVar7 = ((param_1[1] ^ param_1[2]) & uVar2 ^ param_1[2]) + iVar11 + param_1[3];
  iVar6 = param_2[4];
  iVar10 = param_2[5];
  uVar7 = uVar7 >> 0x19 | uVar7 * 0x80;
  uVar3 = ((param_1[1] ^ uVar2) & uVar7 ^ param_1[1]) + iVar4 + param_1[2];
  uVar3 = uVar3 >> 0x15 | uVar3 * 0x800;
  uVar5 = iVar9 + param_1[1] + (uVar2 ^ (uVar7 ^ uVar2) & uVar3);
  uVar5 = uVar5 >> 0xd | uVar5 * 0x80000;
  uVar2 = ((uVar3 ^ uVar7) & uVar5 ^ uVar7) + iVar6 + uVar2;
  iVar12 = param_2[6];
  iVar8 = param_2[7];
  uVar2 = uVar2 >> 0x1d | uVar2 * 8;
  uVar7 = ((uVar5 ^ uVar3) & uVar2 ^ uVar3) + iVar10 + uVar7;
  uVar7 = uVar7 >> 0x19 | uVar7 * 0x80;
  uVar3 = uVar3 + iVar12 + ((uVar2 ^ uVar5) & uVar7 ^ uVar5);
  uVar3 = uVar3 >> 0x15 | uVar3 * 0x800;
  uVar5 = uVar5 + iVar8 + ((uVar7 ^ uVar2) & uVar3 ^ uVar2);
  uVar5 = uVar5 >> 0xd | uVar5 * 0x80000;
  uVar2 = uVar2 + iVar11 + 0x5a827999 + (uVar5 & uVar3) + ((uVar5 ^ uVar3) & uVar7);
  uVar2 = uVar2 >> 0x1d | uVar2 * 8;
  uVar7 = uVar7 + iVar9 + 0x5a827999 + (uVar2 & uVar5) + ((uVar2 ^ uVar5) & uVar3);
  uVar7 = uVar7 >> 0x1b | uVar7 * 0x20;
  uVar3 = uVar3 + iVar10 + 0x5a827999 + (uVar7 & uVar2) + ((uVar7 ^ uVar2) & uVar5);
  uVar3 = uVar3 >> 0x17 | uVar3 * 0x200;
  uVar5 = uVar5 + iVar8 + 0x5a827999 + (uVar3 & uVar7) + ((uVar3 ^ uVar7) & uVar2);
  uVar5 = uVar5 >> 0x13 | uVar5 * 0x2000;
  uVar2 = uVar2 + iVar1 + 0x5a827999 + (uVar5 & uVar3) + ((uVar5 ^ uVar3) & uVar7);
  uVar2 = uVar2 >> 0x1d | uVar2 * 8;
  uVar7 = uVar7 + iVar4 + 0x5a827999 + (uVar2 & uVar5) + ((uVar2 ^ uVar5) & uVar3);
  uVar7 = uVar7 >> 0x1b | uVar7 * 0x20;
  uVar3 = uVar3 + iVar6 + 0x5a827999 + (uVar2 & uVar7) + (uVar5 & (uVar2 ^ uVar7));
  uVar3 = uVar3 >> 0x17 | uVar3 * 0x200;
  uVar5 = ((uVar7 ^ uVar3) & uVar2) + iVar12 + 0x5a827999 + uVar5 + (uVar7 & uVar3);
  uVar5 = uVar5 >> 0x13 | uVar5 * 0x2000;
  uVar2 = iVar9 + 0x6ed9eba1 + uVar2 + (uVar7 ^ uVar3 ^ uVar5);
  uVar2 = uVar2 >> 0x1d | uVar2 * 8;
  uVar7 = iVar8 + 0x6ed9eba1 + uVar7 + (uVar3 ^ uVar5 ^ uVar2);
  uVar7 = uVar7 >> 0x17 | uVar7 * 0x200;
  uVar3 = (uVar5 ^ uVar2 ^ uVar7) + iVar4 + 0x6ed9eba1 + uVar3;
  uVar3 = uVar3 >> 0x15 | uVar3 * 0x800;
  uVar5 = iVar12 + 0x6ed9eba1 + uVar5 + (uVar2 ^ uVar7 ^ uVar3);
  uVar5 = uVar5 >> 0x11 | uVar5 * 0x8000;
  uVar2 = iVar11 + 0x6ed9eba1 + uVar2 + (uVar7 ^ uVar3 ^ uVar5);
  uVar2 = uVar2 >> 0x1d | uVar2 * 8;
  uVar7 = iVar10 + 0x6ed9eba1 + uVar7 + (uVar3 ^ uVar5 ^ uVar2);
  *param_1 = *param_1 + uVar2;
  uVar7 = uVar7 >> 0x17 | uVar7 * 0x200;
  uVar3 = iVar1 + 0x6ed9eba1 + uVar3 + (uVar5 ^ uVar2 ^ uVar7);
  param_1[3] = uVar7 + param_1[3];
  uVar3 = uVar3 >> 0x15 | uVar3 * 0x800;
  uVar2 = iVar6 + 0x6ed9eba1 + uVar5 + (uVar2 ^ uVar7 ^ uVar3);
  param_1[2] = uVar3 + param_1[2];
  param_1[1] = param_1[1] + (uVar2 >> 0x11 | uVar2 * 0x8000);
  return;
}

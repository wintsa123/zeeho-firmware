// 功能：计算 IPv6 UDP 端口与地址组合的哈希，混合本地地址、远端地址与端口用于端口冲突检测与查找。
// 名称：udp6_portaddr_hash
// 地址：0xc06ac5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp6_portaddr_hash(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar10 = param_2[2];
  iVar8 = param_2[3];
  iVar9 = *param_2;
  iVar5 = param_2[1];
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar8 == 0 && iVar10 == 0) && (iVar9 == 0 && iVar5 == 0)) {
    uVar6 = iVar1 + 0xdeadbef3;
    uVar2 = -(uVar6 >> 0x12 | uVar6 * 0x4000);
    uVar6 = uVar6 ^ uVar2;
  }
  else {
    if ((iVar9 != 0 || iVar5 != 0) || iVar10 != -0x10000) {
      uVar2 = iVar10 + iVar1 + -0x21524101;
      iVar5 = iVar5 + iVar1 + -0x21524101;
      iVar4 = iVar5 + uVar2;
      uVar2 = iVar9 - iVar10 ^ (uVar2 >> 0x1c | uVar2 * 0x10);
      iVar10 = uVar2 + iVar4;
      uVar2 = iVar5 - uVar2 ^ (uVar2 >> 0x1a | uVar2 << 6);
      iVar1 = uVar2 + iVar10;
      uVar2 = iVar4 - uVar2 ^ (uVar2 >> 0x18 | uVar2 << 8);
      iVar9 = uVar2 + iVar1;
      uVar2 = iVar10 - uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
      iVar5 = uVar2 + iVar9;
      uVar2 = iVar1 - uVar2 ^ (uVar2 >> 0xd | uVar2 << 0x13);
      uVar6 = uVar2 + iVar5;
      uVar2 = (iVar9 - uVar2 ^ (uVar2 >> 0x1c | uVar2 << 4) ^ uVar6) -
              (uVar6 >> 0x12 | uVar6 * 0x4000);
      uVar3 = (iVar8 + iVar5 ^ uVar2) - (uVar2 >> 0x15 | uVar2 * 0x800);
      uVar6 = (uVar6 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
      uVar2 = (uVar2 ^ uVar6) - (uVar6 >> 0x10 | uVar6 * 0x10000);
      uVar3 = (uVar3 ^ uVar2) - (uVar2 >> 0x1c | uVar2 * 0x10);
      uVar6 = (uVar6 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
      return (uVar2 ^ uVar6) - (uVar6 >> 8 | uVar6 * 0x1000000) ^ param_3;
    }
    uVar6 = iVar1 + 0xdeadbef3;
    uVar2 = -(uVar6 >> 0x12 | uVar6 * 0x4000);
    uVar6 = iVar8 + uVar6 ^ uVar2;
  }
  uVar6 = uVar6 - (uVar2 >> 0x15 | uVar2 << 0xb);
  uVar7 = (iVar1 + 0xdeadbef3U ^ uVar6) - (uVar6 >> 7 | uVar6 * 0x2000000);
  uVar3 = (uVar2 ^ uVar7) - (uVar7 >> 0x10 | uVar7 * 0x10000);
  uVar2 = (uVar6 ^ uVar3) - (uVar3 >> 0x1c | uVar3 * 0x10);
  uVar2 = (uVar7 ^ uVar2) - (uVar2 >> 0x12 | uVar2 * 0x4000);
  return (uVar3 ^ uVar2) - (uVar2 >> 8 | uVar2 * 0x1000000) ^ param_3;
}

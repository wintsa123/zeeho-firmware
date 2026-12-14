// 功能：计算IPv6分片查找键的哈希：对源/目的地址、分片ID、user与iif等字段做jhash类混合并返回哈希值。
// 名称：ip6frag_key_hashfn
// 地址：0xc06b4584
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6frag_key_hashfn(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;

  uVar5 = param_3 + 0xdeadbf1b;
  uVar6 = uVar5;
  iVar2 = param_1 + 0xc;
  uVar4 = uVar5;
  do {
    iVar9 = iVar2 + 0xc;
    uVar5 = uVar5 + *(int *)(iVar2 + -4);
    iVar1 = *(int *)(iVar2 + -8) + uVar4;
    uVar6 = (*(int *)(iVar2 + -0xc) - uVar5) + uVar6 ^ (uVar5 >> 0x1c | uVar5 * 0x10);
    iVar3 = uVar5 + iVar1;
    iVar8 = uVar6 + iVar3;
    uVar6 = iVar1 - uVar6 ^ (uVar6 >> 0x1a | uVar6 << 6);
    iVar2 = uVar6 + iVar8;
    uVar6 = iVar3 - uVar6 ^ (uVar6 >> 0x18 | uVar6 << 8);
    iVar1 = uVar6 + iVar2;
    uVar4 = iVar8 - uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
    uVar6 = uVar4 + iVar1;
    uVar5 = iVar2 - uVar4 ^ (uVar4 >> 0xd | uVar4 << 0x13);
    uVar4 = uVar5 + uVar6;
    uVar5 = iVar1 - uVar5 ^ (uVar5 >> 0x1c | uVar5 << 4);
    iVar2 = iVar9;
  } while (iVar9 != param_1 + 0x30);
  uVar4 = *(int *)(param_1 + 0x28) + uVar4;
  uVar5 = (uVar5 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
  uVar7 = (uVar6 + *(int *)(param_1 + 0x24) ^ uVar5) - (uVar5 >> 0x15 | uVar5 * 0x800);
  uVar6 = (uVar4 ^ uVar7) - (uVar7 >> 7 | uVar7 * 0x2000000);
  uVar4 = (uVar5 ^ uVar6) - (uVar6 >> 0x10 | uVar6 * 0x10000);
  uVar5 = (uVar7 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar6 = (uVar6 ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
  return (uVar4 ^ uVar6) - (uVar6 >> 8 | uVar6 * 0x1000000);
}

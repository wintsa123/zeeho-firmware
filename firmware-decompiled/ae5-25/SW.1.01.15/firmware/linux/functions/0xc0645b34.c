// 功能：计算 netlink socket 的哈希桶索引：使用 jhash 风格的移位异或混合函数，把协议号、pid 与端口 ID 混合为 32 位哈希值。
// 名称：netlink_hash
// 地址：0xc0645b34
// 组件：Linux
// 反编译器：Ghidra 12.2

int netlink_hash(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_14 [8];

  iVar5 = *(int *)(param_1 + 0x1c8);
  __memzero(auStack_14);
  uVar4 = param_3 + 0xdeadbef3;
  uVar1 = uVar4 >> 0x12 | uVar4 * 0x4000;
  uVar3 = -uVar1;
  uVar2 = (iVar5 + uVar4 ^ uVar3) - (uVar3 >> 0x15 | uVar1 * -0x800);
  uVar4 = (uVar4 ^ uVar2) - (uVar2 >> 7 | uVar2 * 0x2000000);
  uVar1 = (uVar3 ^ uVar4) - (uVar4 >> 0x10 | uVar4 * 0x10000);
  uVar3 = (uVar2 ^ uVar1) - (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar3 = (uVar4 ^ uVar3) - (uVar3 >> 0x12 | uVar3 * 0x4000);
  return (uVar1 ^ uVar3) - (uVar3 >> 8 | uVar3 * 0x1000000);
}

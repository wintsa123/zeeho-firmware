// 功能：计算 UDP 端口地址哈希：对网络命名空间、端口与地址做混合运算后异或种子，用于哈希桶选择。
// 名称：udp4_portaddr_hash
// 地址：0xc06720ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint udp4_portaddr_hash(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = *(int *)(param_1 + 8) + 0xdeadbef3;
  uVar1 = uVar2 >> 0x12 | uVar2 * 0x4000;
  uVar4 = -uVar1;
  uVar3 = (param_2 + uVar2 ^ uVar4) - (uVar4 >> 0x15 | uVar1 * -0x800);
  uVar2 = (uVar2 ^ uVar3) - (uVar3 >> 7 | uVar3 * 0x2000000);
  uVar1 = (uVar4 ^ uVar2) - (uVar2 >> 0x10 | uVar2 * 0x10000);
  uVar4 = (uVar3 ^ uVar1) - (uVar1 >> 0x1c | uVar1 * 0x10);
  uVar4 = (uVar2 ^ uVar4) - (uVar4 >> 0x12 | uVar4 * 0x4000);
  return (uVar1 ^ uVar4) - (uVar4 >> 8 | uVar4 * 0x1000000) ^ param_3;
}

// 功能：对 ip4 模板对象中的地址与端口字段计算哈希，字段偏移与 key 版不同（起始 +4），用于对象表分桶。
// 名称：ip4_obj_hashfn
// 地址：0xc06537d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip4_obj_hashfn(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_3 + -0x215240fd + *(int *)(param_1 + 0xc);
  uVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0xc) ^ (uVar5 >> 0x1c | uVar5 * 0x10);
  iVar2 = param_3 + -0x215240fd + *(int *)(param_1 + 8);
  iVar3 = iVar2 + uVar5;
  uVar5 = iVar2 - uVar1 ^ (uVar1 >> 0x1a | uVar1 << 6);
  iVar2 = uVar1 + iVar3;
  uVar1 = iVar3 - uVar5 ^ (uVar5 >> 0x18 | uVar5 << 8);
  iVar6 = uVar5 + iVar2;
  iVar3 = uVar1 + iVar6;
  uVar1 = iVar2 - uVar1 ^ (uVar1 >> 0x10 | uVar1 << 0x10);
  iVar2 = uVar1 + iVar3;
  uVar1 = iVar6 - uVar1 ^ (uVar1 >> 0xd | uVar1 << 0x13);
  uVar5 = *(int *)(param_1 + 0x14) + iVar2 + uVar1;
  uVar4 = (iVar3 - uVar1 ^ (uVar1 >> 0x1c | uVar1 << 4) ^ uVar5) - (uVar5 >> 0x12 | uVar5 * 0x4000);
  uVar1 = (iVar2 + *(int *)(param_1 + 0x10) ^ uVar4) - (uVar4 >> 0x15 | uVar4 * 0x800);
  uVar5 = (uVar5 ^ uVar1) - (uVar1 >> 7 | uVar1 * 0x2000000);
  uVar4 = (uVar4 ^ uVar5) - (uVar5 >> 0x10 | uVar5 * 0x10000);
  uVar1 = (uVar1 ^ uVar4) - (uVar4 >> 0x1c | uVar4 * 0x10);
  uVar1 = (uVar5 ^ uVar1) - (uVar1 >> 0x12 | uVar1 * 0x4000);
  return (uVar4 ^ uVar1) - (uVar1 >> 8 | uVar1 * 0x1000000);
}

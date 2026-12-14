// 功能：em_u32 ematch 匹配器：依据 ematch 上下文计算 skb 内偏移（网络头偏移+对齐），确认 4 字节可读后取出 32 位值，按 mask 与 value 做掩码比较，命中返回 1 否则 0。
// 名称：em_u32_match
// 地址：0xc0645860
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 em_u32_match(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  puVar2 = *(uint **)(param_2 + 4);
  iVar4 = (uint)*(ushort *)(param_1 + 0x98) + *(uint *)(param_1 + 0xa4);
  if (param_3 != (int *)0x0) {
    iVar5 = *param_3;
    if (*param_3 == 0) {
      iVar5 = iVar4;
    }
    iVar4 = (param_3[1] & puVar2[3]) + iVar5;
  }
  uVar3 = iVar4 + puVar2[2];
  bVar6 = *(uint *)(param_1 + 0x9c) <= uVar3 + 4;
  if (uVar3 + 4 <= *(uint *)(param_1 + 0x9c)) {
    bVar6 = 0xfffffffb < uVar3;
  }
  uVar1 = 0;
  if (*(uint *)(param_1 + 0xa4) <= uVar3 && !bVar6) {
    if (((*(uint *)(iVar4 + puVar2[2]) ^ puVar2[1]) & *puVar2) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

// 功能：xt quota 匹配器：按 skb 长度（或包数）扣减状态中的剩余配额，支持取反与超配处理，扣减后返回是否在配额内（匹配则返回 1）。
// 名称：quota_mt
// 地址：0xc064f624
// 组件：Linux
// 反编译器：Ghidra 12.2

uint quota_mt(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStack_90 [128];

  puVar5 = (uint *)(*(uint **)(param_2 + 4))[4];
  uVar4 = **(uint **)(param_2 + 4);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar2 = *(uint *)(param_1 + 0x54);
  uVar1 = *puVar5;
  if (puVar5[1] == 0 && uVar1 < uVar2) {
    uVar3 = 0;
    uVar1 = 0;
  }
  else {
    uVar3 = uVar1 - uVar2;
    uVar4 = ~uVar4;
    uVar1 = puVar5[1] - (uint)(uVar1 < uVar2);
  }
  *puVar5 = uVar3;
  puVar5[1] = uVar1;
  __local_bh_enable_ip(0xc064f65a,0x200);
  return uVar4 & 1;
}

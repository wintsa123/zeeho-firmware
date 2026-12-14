// 功能：基于 s1/s2 状态与 Tausworthe 组合生成一个 32 位伪随机数并推进状态
// 名称：prandom_u32_state
// 地址：0xc0536d0c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint prandom_u32_state(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar1 = *param_1;
  uVar3 = param_1[2];
  uVar5 = param_1[3];
  uVar2 = param_1[1] << 2;
  uVar4 = (uVar1 & 0x3ffe) << 0x12 | (uVar1 ^ uVar1 << 6) >> 0xd;
  uVar3 = (uVar3 & 0x1fffff0) << 7 | (uVar3 ^ uVar3 << 0xd) >> 0x15;
  uVar2 = uVar2 & 0xffffffe0 | (param_1[1] ^ uVar2) >> 0x1b;
  param_1[1] = uVar2;
  uVar1 = (uVar5 & 0x7ff80) << 0xd | (uVar5 ^ uVar5 << 3) >> 0xc;
  *param_1 = uVar4;
  param_1[2] = uVar3;
  param_1[3] = uVar1;
  return uVar2 ^ uVar4 ^ uVar3 ^ uVar1;
}

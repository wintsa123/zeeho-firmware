// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x328 处的操作。
// 名称：bictcp_recalc_ssthresh
// 地址：0xc06884b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06884f2) */

uint bictcp_recalc_ssthresh(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x470);
  *(undefined4 *)(param_1 + 0x328) = 0;
  if (uVar2 < *(uint *)(param_1 + 0x30c)) {
    uVar1 = uVar2 * 0x6cd >> 0xb;
  }
  else {
    uVar1 = uVar2;
  }
  *(uint *)(param_1 + 0x30c) = uVar1;
  *(uint *)(param_1 + 0x310) = uVar2;
  uVar2 = uVar2 * 0x2cd >> 10;
  if (uVar2 < 2) {
    uVar2 = 2;
  }
  return uVar2;
}

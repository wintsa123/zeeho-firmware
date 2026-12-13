// 功能：功能未能确认；可见对 sk_reset_timer 的调用。
// 名称：tcp_rearm_rto.part.0
// 地址：0xc0661e98
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_rearm_rto_part_0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  uVar2 = *(uint *)(param_1 + 0x2c0);
  if (*(byte *)(param_1 + 0x2d6) - 4 < 2) {
    piVar3 = *(int **)(param_1 + 0xd4);
    if (piVar3 == (int *)(param_1 + 0xd4)) {
      piVar3 = (int *)0x0;
    }
    uVar2 = uVar2 + 30000 + *(int *)((int)piVar3 + 0xc);
    if ((int)uVar2 < 1) {
      uVar2 = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x2d6) = 1;
  if (uVar2 < 0x2ee1) {
    iVar1 = uVar2 - 30000;
  }
  else {
    iVar1 = -18000;
  }
  *(int *)(param_1 + 0x28c) = iVar1;
  sk_reset_timer(param_1,param_1 + 0x290);
  return;
}

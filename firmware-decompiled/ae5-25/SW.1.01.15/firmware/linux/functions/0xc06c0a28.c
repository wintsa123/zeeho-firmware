// 功能：功能未能确认；可见对 getnstimeofday64、mod_timer 的调用。
// 名称：prb_open_block
// 地址：0xc06c0a28
// 组件：Linux
// 反编译器：Ghidra 12.2

void prb_open_block(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint auStack_20 [2];
  uint uStack_18;

  uVar2 = *(uint *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x2c);
  *(uint *)(param_1 + 0x28) = uVar2 + 1;
  *(uint *)(param_1 + 0x2c) = uVar1 + (0xfffffffe < uVar2);
  param_2[7] = uVar1;
  param_2[3] = 0;
  param_2[6] = uVar2;
  param_2[5] = (*(ushort *)(param_1 + 0x10) + 7 & 0xfffffff8) + 0x30;
  getnstimeofday64(auStack_20);
  param_2[8] = auStack_20[0];
  param_2[9] = uStack_18;
  *(uint **)(param_1 + 0x14) = param_2;
  uVar1 = (*(ushort *)(param_1 + 0x10) + 7 & 0xfffffff8) + 0x30;
  *(uint *)(param_1 + 0x34) = (int)param_2 + uVar1;
  param_2[4] = uVar1;
  param_2[1] = 0x30;
  *param_2 = (uint)*(ushort *)(param_1 + 0x42);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c);
  mod_timer(param_1 + 0x48,*(int *)(param_1 + 0x44) + -30000);
  *(undefined2 *)(param_1 + 0x12) = *(undefined2 *)(param_1 + 0xe);
  return;
}

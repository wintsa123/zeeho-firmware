// 功能：初始化 ofld_feature_state_machine_88xx。
// 名称：init_ofld_feature_state_machine_88xx
// 地址：0xc5c5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void init_ofld_feature_state_machine_88xx(int param_1)

{
  byte bVar1;
  ushort uVar2;

  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 1;
  bVar1 = *(byte *)(param_1 + 0x11c);
  *(ushort *)(param_1 + 0x156) = (ushort)bVar1;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 1;
  *(ushort *)(param_1 + 0x162) = (ushort)bVar1;
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 1;
  uVar2 = (ushort)bVar1;
  *(ushort *)(param_1 + 0x16e) = uVar2;
  *(undefined4 *)(param_1 + 0x170) = 1;
  *(ushort *)(param_1 + 0x176) = uVar2;
  *(undefined4 *)(param_1 + 0x18c) = 1;
  *(ushort *)(param_1 + 0x192) = uVar2;
  *(undefined4 *)(param_1 + 0x1a4) = 1;
  *(ushort *)(param_1 + 0x1aa) = uVar2;
  *(undefined4 *)(param_1 + 0x1ac) = 1;
  *(ushort *)(param_1 + 0x1ba) = (ushort)bVar1;
  *(undefined2 *)(param_1 + 0x1b0) = 0;
  *(undefined2 *)(param_1 + 0x1b2) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1bc) = 0;
  *(undefined4 *)(param_1 + 0x1c0) = 1;
  *(ushort *)(param_1 + 0x1c6) = (ushort)bVar1;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  return;
}

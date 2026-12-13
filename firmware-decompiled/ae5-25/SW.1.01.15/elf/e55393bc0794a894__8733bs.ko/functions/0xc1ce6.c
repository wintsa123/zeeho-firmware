// 功能：初始化 ofld_feature_state_machine_87xx。
// 名称：init_ofld_feature_state_machine_87xx
// 地址：0xc1ce6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_ofld_feature_state_machine_87xx(int param_1)

{
  byte bVar1;
  ushort uVar2;

  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 1;
  bVar1 = *(byte *)(param_1 + 0xf8);
  *(ushort *)(param_1 + 0x132) = (ushort)bVar1;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 1;
  *(ushort *)(param_1 + 0x13e) = (ushort)bVar1;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 1;
  uVar2 = (ushort)bVar1;
  *(ushort *)(param_1 + 0x14a) = uVar2;
  *(undefined4 *)(param_1 + 0x14c) = 1;
  *(ushort *)(param_1 + 0x152) = uVar2;
  *(undefined4 *)(param_1 + 0x168) = 1;
  *(ushort *)(param_1 + 0x16e) = uVar2;
  *(undefined4 *)(param_1 + 0x180) = 1;
  *(ushort *)(param_1 + 0x186) = uVar2;
  *(undefined4 *)(param_1 + 0x188) = 1;
  *(ushort *)(param_1 + 0x196) = (ushort)bVar1;
  *(undefined2 *)(param_1 + 0x18c) = 0;
  *(undefined2 *)(param_1 + 0x18e) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 1;
  *(ushort *)(param_1 + 0x1a2) = (ushort)bVar1;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  return;
}

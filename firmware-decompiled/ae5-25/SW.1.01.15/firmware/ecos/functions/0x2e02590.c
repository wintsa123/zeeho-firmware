// 功能：功能未能确认；调用 FUN_ram_02d7e336。
// 名称：FUN_ram_02e02590
// 地址：0x2e02590
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e02590(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  uVar1 = (uint)*(ushort *)(iVar2 + (uint)*(byte *)(iVar2 + 0x148) * 2 + 0x14c);
  *(uint *)(iVar2 + 0x138) = uVar1;
  FUN_ram_02d7e336(*(undefined4 *)(iVar2 + 0x10c),uVar1,0);
  *(char *)(iVar2 + 0x148) = *(char *)(iVar2 + 0x148) + '\x01';
  *(int *)(iVar2 + 0x144) = *(int *)(iVar2 + 0x144) - *(int *)(iVar2 + 0x138);
  *(code **)(iVar2 + 8) = FUN_ram_02e0243a;
  return 1;
}

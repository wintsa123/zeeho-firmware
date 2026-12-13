// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02d88b4a
// 地址：0x2d88b4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d88b4a(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x174);
  *(code **)(*(int *)(param_1 + 0xc) + 8) = FUN_ram_02d8a2e6;
  bVar1 = *(byte *)(iVar2 + 0x7e);
  if ((bVar1 & 1) == 0) {
    bVar1 = bVar1 | 1;
  }
  else {
    bVar1 = bVar1 | 2;
  }
  *(byte *)(iVar2 + 0x7e) = bVar1;
  return 1;
}

// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d55786
// 地址：0x2d55786
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55786(uint param_1)

{
  int iVar1;

  if (3 < param_1) {
    return 0xfffffffe;
  }
  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  *(ushort *)(iVar1 + 0x4c) = *(ushort *)(iVar1 + 0x4c) & 0xc00 | (ushort)(param_1 << 8);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}

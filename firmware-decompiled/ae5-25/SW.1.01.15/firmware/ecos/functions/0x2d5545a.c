// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d5545a
// 地址：0x2d5545a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5545a(uint param_1)

{
  int iVar1;

  if ((0x1f < param_1) && (1 < param_1 - 0x3e)) {
    return 0xfffffffe;
  }
  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  *(ushort *)(iVar1 + 0x34) = (ushort)param_1 | *(ushort *)(iVar1 + 0x34) & 0xffc0;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}

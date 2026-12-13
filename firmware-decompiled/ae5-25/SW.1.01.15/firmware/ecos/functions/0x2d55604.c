// 功能：功能未能确认；调用 FUN_ram_02d50f68、FUN_ram_02d1adfc。
// 名称：FUN_ram_02d55604
// 地址：0x2d55604
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d55604(int param_1)

{
  int iVar1;

  if (0x23 < param_1 - 1U) {
    return 0xfffffffe;
  }
  iVar1 = FUN_ram_02d50f68();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(int *)(iVar1 + 0x60),0xffffffff);
  *(short *)(iVar1 + 0x40) = (short)(param_1 << 10);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x60));
  return 0;
}

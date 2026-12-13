// 功能：功能未能确认；调用 FUN_ram_02db240e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02db564e
// 地址：0x2db564e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db564e(void)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(iVar1 + 0x88),0xffffffff);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x88));
  return 0xfffffffe;
}

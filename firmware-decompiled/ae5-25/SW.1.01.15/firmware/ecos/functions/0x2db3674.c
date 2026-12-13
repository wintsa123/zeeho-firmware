// 功能：功能未能确认；调用 FUN_ram_02db240e、FUN_ram_02d1adfc。
// 名称：FUN_ram_02db3674
// 地址：0x2db3674
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3674(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_ram_02db240e();
  if (piVar1 == (int *)0x0) {
    return 0xffffffff;
  }
  FUN_ram_02d1adfc(piVar1[0x22],0xffffffff);
  if (*piVar1 == 4) {
    FUN_ram_02db24a0(piVar1,0x200000);
  }
  FUN_ram_02d1adb8(piVar1[0x22]);
  return 0;
}

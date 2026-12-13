// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x2d4d4 处的操作。
// 名称：FUN_ram_02d8fe10
// 地址：0x2d8fe10
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8fe10(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(code **)(iVar1 + 8) = FUN_ram_02d90b00;
  *(undefined4 *)(iVar1 + 0x2d4d4) = 0;
  FUN_ram_02d8fd72();
  return 1;
}

// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_ram_02dd8808
// 地址：0x2dd8808
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dd8808(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  *(code **)(iVar1 + 8) = FUN_ram_02dd8fc6;
  iVar1 = *(int *)(iVar1 + 0x2d400);
  *(undefined4 *)(iVar1 + 0x1b8) = *(undefined4 *)(iVar1 + 0xa80e8);
  return 1;
}

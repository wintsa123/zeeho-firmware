// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xa4 处的操作。
// 名称：FUN_ram_02e0b414
// 地址：0x2e0b414
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0b414(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(code **)(iVar1 + 0x24) = FUN_ram_02e0d374;
  *(code **)(iVar1 + 8) = FUN_ram_02e0d374;
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  *(undefined4 *)(iVar1 + 0xf8) = 0;
  *(undefined4 *)(iVar1 + 0xfc) = 0;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(undefined4 *)(iVar1 + 0xe0) = 0;
  *(undefined4 *)(iVar1 + 0xe8) = 0;
  return;
}

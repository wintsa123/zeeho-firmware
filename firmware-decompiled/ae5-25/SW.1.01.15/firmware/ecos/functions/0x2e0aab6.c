// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_ram_02e0aab6
// 地址：0x2e0aab6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0aab6(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(code **)(iVar1 + 8) = FUN_ram_02e0ad18;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e0aaa4;
  return 0;
}

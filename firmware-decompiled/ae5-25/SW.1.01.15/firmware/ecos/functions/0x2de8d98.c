// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_ram_02de8d98
// 地址：0x2de8d98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8d98(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(code **)(iVar1 + 0x24) = FUN_ram_02df2dec;
  *(code **)(iVar1 + 8) = FUN_ram_02df2dec;
  *(code **)(iVar1 + 0x28) = FUN_ram_02df2dec;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02dea1ae;
  return 0;
}

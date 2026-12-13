// 功能：功能未能确认；可见将 param_1 写入 iVar1 偏移 0x10 处的操作。
// 名称：FUN_ram_02e01f6c
// 地址：0x2e01f6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e01f6c(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (iVar1 = *(int *)(param_1 + 0xc), iVar1 == 0xd8)) {
    return 0xffffffff;
  }
  *(code **)(iVar1 + 0x100) = FUN_ram_02e025de;
  *(code **)(iVar1 + 8) = FUN_ram_02e025de;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e01f46;
  return 0;
}

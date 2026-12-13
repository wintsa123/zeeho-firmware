// 功能：功能未能确认；调用 FUN_ram_02d4ec5a。
// 名称：FUN_ram_02d54fb8
// 地址：0x2d54fb8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54fb8(uint *param_1)

{
  int iVar1;
  byte local_11;

  iVar1 = FUN_ram_02d4ec5a(&local_11);
  if (iVar1 == 0) {
    *param_1 = (uint)local_11;
    return 0;
  }
  return 0xffffffff;
}

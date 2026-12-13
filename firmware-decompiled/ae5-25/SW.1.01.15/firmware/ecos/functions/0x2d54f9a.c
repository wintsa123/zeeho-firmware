// 功能：功能未能确认；调用 FUN_ram_02d4f778。
// 名称：FUN_ram_02d54f9a
// 地址：0x2d54f9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d54f9a(uint *param_1)

{
  int iVar1;
  byte local_11;

  iVar1 = FUN_ram_02d4f778(&local_11);
  if (iVar1 == 0) {
    *param_1 = (uint)local_11;
    return 0;
  }
  return 0xffffffff;
}

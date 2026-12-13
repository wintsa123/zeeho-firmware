// 功能：功能未能确认；调用 FUN_ram_02d70264。
// 名称：FUN_ram_02d6ed08
// 地址：0x2d6ed08
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6ed08(uint *param_1)

{
  byte local_11;

  local_11 = 0;
  FUN_ram_02d70264(&local_11);
  *param_1 = (uint)local_11;
  return;
}

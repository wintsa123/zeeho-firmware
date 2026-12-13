// 功能：功能未能确认；调用 FUN_ram_02d743f0。
// 名称：FUN_ram_02d746bc
// 地址：0x2d746bc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d746bc(void)

{
  int iVar1;
  undefined1 local_20;
  byte local_1f;

  local_20 = 8;
  local_1f = local_1f & 0xf8;
  iVar1 = FUN_ram_02d743f0(&local_20);
  return -(uint)(iVar1 != 0);
}

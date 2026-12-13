// 功能：功能未能确认；调用 FUN_ram_02e65716。
// 名称：FUN_ram_02e63466
// 地址：0x2e63466
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e63466(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_ram_02e65716();
  *puVar1 = 0x16;
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}

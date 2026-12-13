// 功能：功能未能确认；调用 FUN_ram_02e65716。
// 名称：FUN_ram_02e6347c
// 地址：0x2e6347c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6347c(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_ram_02e65716();
  *puVar1 = 0x16;
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}

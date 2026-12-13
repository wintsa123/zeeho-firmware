// 功能：功能未能确认；调用 FUN_ram_02e05d12。
// 名称：FUN_ram_02e05d64
// 地址：0x2e05d64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e05d64(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e05d12();
  *param_2 = uVar1;
  return 0;
}

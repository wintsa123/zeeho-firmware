// 功能：功能未能确认；调用 FUN_ram_02e03616。
// 名称：FUN_ram_02e036e4
// 地址：0x2e036e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e036e4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02e03616();
  *param_2 = uVar1;
  return 0;
}

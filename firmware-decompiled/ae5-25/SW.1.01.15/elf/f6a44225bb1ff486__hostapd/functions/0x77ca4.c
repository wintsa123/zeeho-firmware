// 功能：功能未能确认；检查条件 param_1 != 5。
// 名称：FUN_00077ca4
// 地址：0x77ca4
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_00077ca4(int param_1)

{
  undefined *puVar1;

  puVar1 = &DAT_000b70d8;
  if (param_1 != 5) {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}

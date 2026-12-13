// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_00045d9c
// 地址：0x45d9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_00045d9c(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 4) {
    puVar1 = (&PTR_s_Nothing_0009b750)[param_1];
  }
  else {
    puVar1 = &DAT_0009d144;
  }
  return puVar1;
}

// 功能：功能未能确认。
// 名称：FUN_0005dbc8
// 地址：0x5dbc8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_0005dbc8(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 7) {
    puVar1 = (&PTR_s_506F9A02_000aa9ac)[param_1 - 1U];
  }
  else {
    puVar1 = &DAT_0009d143;
  }
  return puVar1;
}

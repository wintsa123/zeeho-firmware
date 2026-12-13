// 功能：功能未能确认。
// 名称：FUN_0002dd94
// 地址：0x2dd94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0002dd94(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 7) {
    puVar1 = (&PTR_s_506F9A02_000f8a20)[param_1 - 1U];
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}

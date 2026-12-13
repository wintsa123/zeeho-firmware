// 功能：功能未能确认。
// 名称：FUN_0002dd78
// 地址：0x2dd78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0002dd78(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 7) {
    puVar1 = (&PTR_DAT_000f8a04)[param_1 - 1U];
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}

// 功能：功能未能确认；检查条件 param_1 < 6。
// 名称：FUN_00020e08
// 地址：0x20e08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_00020e08(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = (&PTR_s_EXCESSIVE_000f0f94)[param_1];
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  return puVar1;
}

// 功能：功能未能确认；调用 FUN_ram_02e6cec4。
// 名称：FUN_ram_02e6cef2
// 地址：0x2e6cef2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6cef2(uint param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02e6cec4();
  if (iVar1 == 0) {
    iVar1 = 0;
    while ((param_1 < *(uint *)((int)&PTR_reset_target_ram_02fba5d4 + iVar1) ||
           (*(uint *)((int)&PTR_DAT_ram_02e740c2_ram_02fba5d8 + iVar1) <= param_1))) {
      iVar1 = iVar1 + 0xc;
      if (iVar1 == 0x3c) {
        return 0;
      }
    }
  }
  return 1;
}

// 功能：功能未能确认；可见调用方 firmware_entry。
// 名称：FUN_ram_02e6d082
// 地址：0x2e6d082
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d082(void)

{
  undefined4 *puVar1;
  int unaff_gp;

  for (puVar1 = (undefined4 *)(unaff_gp + -0x1e598); (undefined4 *)(unaff_gp + -0x1e5e0) <= puVar1;
      puVar1 = puVar1 + -1) {
    (*(code *)*puVar1)((code *)*puVar1);
  }
  return;
}

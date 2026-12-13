// 功能：功能未能确认；可见将 0 写入 _DAT_c084a804 的操作。
// 名称：usb_ep_autoconfig_reset
// 地址：0xc05da154
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_ep_autoconfig_reset(int param_1)

{
  int *piVar1;

  piVar1 = (int *)*(int *)(param_1 + 0x1c);
  while ((int *)(param_1 + 0x1c) != piVar1) {
    *(undefined1 *)(piVar1 + 3) = 0;
    piVar1[-3] = 0;
    piVar1 = (int *)*piVar1;
  }
  *(undefined4 *)(param_1 + 0x174) = 0;
  _DAT_c084a804 = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return;
}

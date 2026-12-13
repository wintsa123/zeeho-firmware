// 功能：功能未能确认；可见调用方 entry_0803b670。
// 名称：FUN_08011cc0
// 地址：0x8011cc0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08011cc0(uint param_1)

{
  if ((_DAT_40010414 & param_1) == 0) {
    return false;
  }
  return (_DAT_40010400 & param_1) != 0;
}

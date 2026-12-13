// 功能：功能未能确认；可见对 closelog 的调用。
// 名称：FUN_000204b8
// 地址：0x204b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000204b8(void)

{
  if (DAT_00172454 == 0) {
    return;
  }
  closelog();
  return;
}

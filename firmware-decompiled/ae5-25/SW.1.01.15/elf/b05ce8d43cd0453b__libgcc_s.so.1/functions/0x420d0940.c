// 功能：功能未能确认；可见对 __aeabi_cdcmple 的调用。
// 名称：__aeabi_dcmplt
// 地址：0x420d0940
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_dcmplt(void)

{
  char in_CY;

  __aeabi_cdcmple();
  return in_CY == '\0';
}

// 功能：功能未能确认；可见对 __aeabi_cdrcmple 的调用。
// 名称：__aeabi_dcmpge
// 地址：0x420d0968
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_dcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cdrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

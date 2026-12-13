// 功能：功能未能确认；可见对 __aeabi_cfrcmple 的调用。
// 名称：__aeabi_fcmpge
// 地址：0x420d1074
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

bool __aeabi_fcmpge(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;

  __aeabi_cfrcmple();
  return !(bool)in_CY || (bool)in_ZR;
}

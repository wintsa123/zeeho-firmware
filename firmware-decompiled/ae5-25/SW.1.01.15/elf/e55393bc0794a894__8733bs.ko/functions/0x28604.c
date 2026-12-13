// 功能：功能未能确认；可见对 ATOMIC_READ 的调用。
// 名称：rtw_is_scan_deny
// 地址：0x28604
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_is_scan_deny(int param_1)

{
  int iVar1;

  iVar1 = ATOMIC_READ(param_1 + 0x55c);
  return iVar1 != 0;
}

// 功能：功能未能确认；可见对 _rtw_malloc、__memzero 的调用。
// 名称：_rtw_zmalloc
// 地址：0x672c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _rtw_zmalloc(int param_1)

{
  int iVar1;

  iVar1 = _rtw_malloc();
  if (param_1 != 0 && iVar1 != 0) {
    __memzero(iVar1,param_1);
  }
  return iVar1;
}

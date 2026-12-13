// 功能：功能未能确认；可见对 _rtw_free_sema 的调用。
// 名称：rtw_free_pwrctrl_priv
// 地址：0x444e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_pwrctrl_priv(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  _rtw_free_sema(iVar1 + 0xb74);
  _rtw_free_sema(iVar1 + 0xb80);
  return;
}

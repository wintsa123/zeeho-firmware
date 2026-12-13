// 功能：功能未能确认；可见对 hal_btcoex_LpsVal、rtw_set_ps_mode 的调用。
// 名称：rtw_btcoex_LPS_Enter
// 地址：0x60e16
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_LPS_Enter(int param_1)

{
  undefined4 uVar1;

  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xbbc) = 1;
  uVar1 = hal_btcoex_LpsVal();
  rtw_set_ps_mode(param_1,1,0,uVar1,"BTCOEX");
  return;
}

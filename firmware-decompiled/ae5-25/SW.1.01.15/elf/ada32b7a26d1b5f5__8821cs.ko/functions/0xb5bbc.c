// 功能：功能未能确认；可见对 _rtw_init_sema、rtl8821c_init_xmit_priv 的调用。
// 名称：rtl8821cs_init_xmit_priv
// 地址：0xb5bbc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821cs_init_xmit_priv(int param_1)

{
  _rtw_init_sema(param_1 + 0x1130,0);
  rtl8821c_init_xmit_priv(param_1);
  return 1;
}

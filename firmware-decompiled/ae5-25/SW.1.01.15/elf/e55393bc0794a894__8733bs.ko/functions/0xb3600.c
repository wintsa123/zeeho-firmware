// 功能：功能未能确认；可见对 _rtw_init_sema、rtl8733b_init_xmit_priv 的调用。
// 名称：rtl8733bs_init_xmit_priv
// 地址：0xb3600
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtl8733bs_init_xmit_priv(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_init_sema(param_1 + 0x10d0,0,param_3,param_4,param_4);
  _rtw_init_sema(param_1 + 0x10dc,*(undefined4 *)(param_1 + 0x1100));
  rtl8733b_init_xmit_priv(param_1);
  return 1;
}

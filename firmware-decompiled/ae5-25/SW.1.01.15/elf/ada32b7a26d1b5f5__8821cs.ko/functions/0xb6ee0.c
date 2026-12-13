// 功能：功能未能确认；可见对 dbg_rtw_mfree 的调用。
// 名称：_halmac_mfree
// 地址：0xb6ee0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _halmac_mfree(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  dbg_rtw_mfree(param_2,param_3,1,"_halmac_mfree",0x199);
  return 1;
}

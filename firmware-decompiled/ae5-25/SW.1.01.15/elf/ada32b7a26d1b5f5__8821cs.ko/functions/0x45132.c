// 功能：将调用转交给 dbg_rtw_mfree。
// 名称：FUN_00045132
// 地址：0x45132
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00045132(int param_1)

{
  dbg_rtw_mfree(param_1,(*(byte *)(param_1 + 0xc) + 4) * 4,1,"opc_pref_free",0x472);
  return;
}

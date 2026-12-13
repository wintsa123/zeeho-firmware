// 功能：功能未能确认；可见对 _rtw_memset、dbg_rtw_mfree 的调用。
// 名称：aes_encrypt_deinit
// 地址：0x654a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void aes_encrypt_deinit(undefined4 param_1)

{
  _rtw_memset(param_1,0,0xf4);
  dbg_rtw_mfree(param_1,0xf4,1,"aes_encrypt_deinit",0x80);
  return;
}

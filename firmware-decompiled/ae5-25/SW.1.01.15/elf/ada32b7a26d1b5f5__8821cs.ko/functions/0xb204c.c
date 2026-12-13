// 功能：功能未能确认；可见对 _rtw_read8、_rtw_write8 的调用。
// 名称：hw_port0_tsf_sync
// 地址：0xb204c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hw_port0_tsf_sync(undefined4 param_1)

{
  byte bVar1;

  bVar1 = _rtw_read8(param_1,0x5f1);
  _rtw_write8(param_1,0x5f1,bVar1 | 2);
  return;
}

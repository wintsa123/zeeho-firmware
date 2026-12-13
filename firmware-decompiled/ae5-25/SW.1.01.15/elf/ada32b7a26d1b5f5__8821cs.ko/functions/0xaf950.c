// 功能：功能未能确认；可见对 _rtw_read32、_rtw_write32 的调用。
// 名称：rtl8821c_set_mgnt_xmit_ack
// 地址：0xaf950
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtl8821c_set_mgnt_xmit_ack(undefined4 param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = _rtw_read32(param_1,0x420);
  iVar2 = _rtw_write32(param_1,0x420,uVar1 | 0x1000);
  return iVar2 != 0;
}

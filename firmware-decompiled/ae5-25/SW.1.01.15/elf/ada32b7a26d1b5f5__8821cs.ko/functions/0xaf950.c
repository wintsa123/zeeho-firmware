// 功能：实现 rtl8821c_set_mgnt_xmit_ack：设置、写入或发送数据；调用 _rtw_read32、_rtw_write32，返回处理结果。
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

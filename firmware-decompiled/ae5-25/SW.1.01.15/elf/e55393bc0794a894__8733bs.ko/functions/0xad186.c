// 功能：功能未能确认；可见对 _rtw_write8 的调用。
// 名称：rtl8733b_rx_tsf_addr_filter_config
// 地址：0xad186
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtl8733b_rx_tsf_addr_filter_config(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(*(int *)(param_1 + 0x44f0) + 0x58);
  if ((uVar3 == param_2) || (iVar2 = _rtw_write8(param_1,0x691,param_2,uVar3,param_4), iVar2 != 0))
  {
    *(char *)(*(int *)(param_1 + 0x44f0) + 0x58) = (char)param_2;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

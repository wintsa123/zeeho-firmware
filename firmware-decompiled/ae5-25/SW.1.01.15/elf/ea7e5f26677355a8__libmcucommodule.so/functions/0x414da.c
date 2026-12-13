// 功能：功能未能确认；可见对 MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT 的调用。
// 名称：mcucom_rx_RspAutoHeadLight
// 地址：0x414da
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_RspAutoHeadLight(int) */

void __thiscall MCUCOMModule::mcucom_rx_RspAutoHeadLight(MCUCOMModule *this,int param_1)

{
  if (*(int *)(this + 0x134) == param_1) {
    return;
  }
  *(int *)(this + 0x134) = param_1;
  MCUCOM_SIGNAL_CAR_AUTO_HEADLIGHT(this,param_1);
  return;
}

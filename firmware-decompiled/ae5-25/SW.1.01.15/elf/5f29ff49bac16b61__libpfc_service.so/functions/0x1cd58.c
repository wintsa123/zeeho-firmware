// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x1cd58
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  undefined4 in_r3;

  DAT_00038360 = 0;
  __aeabi_atexit(&DAT_00038360,android::sp<spplfctrl::IPlfCtrlCallback>::~sp,&DAT_00038350);
  mPlfCtrlCbk = 0;
  __aeabi_atexit(&mPlfCtrlCbk,android::sp<spplfctrl::IPlfCtrlCallback>::~sp,&DAT_00038350,in_r3);
  return;
}

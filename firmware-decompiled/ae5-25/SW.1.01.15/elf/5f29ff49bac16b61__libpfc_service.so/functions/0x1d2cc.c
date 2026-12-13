// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1d2cc
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spplfctrl::IPlfCtrlCallback>::BpInterface(android::sp<android::IBinder>
   const&) */

sp * android::BpInterface<spplfctrl::IPlfCtrlCallback>::BpInterface(sp *param_1)

{
  spplfctrl::IPlfCtrlCallback::IPlfCtrlCallback((IPlfCtrlCallback *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00035bbc);
  *(undefined4 *)param_1 = 0x35bd8;
  *(undefined4 *)(param_1 + 0x14) = 0x35c2c;
  *(undefined4 *)(param_1 + 4) = 0x35bfc;
  return param_1;
}

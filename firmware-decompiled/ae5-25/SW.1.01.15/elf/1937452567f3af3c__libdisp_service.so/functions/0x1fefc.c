// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1fefc
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<dispctrl::IDispControl>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<dispctrl::IDispControl>::BpInterface(sp *param_1)

{
  dispctrl::IDispControl::IDispControl((IDispControl *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_00032fdc);
  *(undefined4 *)param_1 = 0x32ff8;
  *(undefined4 *)(param_1 + 0x14) = 0x33190;
  *(undefined4 *)(param_1 + 4) = 0x33160;
  return param_1;
}

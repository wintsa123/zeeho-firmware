// 功能：功能未能确认；可见对 android::RefBase::RefBase、network::WMServiceProtocol::WMServiceProtocol 的调用。
// 名称：FUN_00017a30
// 地址：0x17a30
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017a30(undefined4 *param_1)

{
  WMServiceProtocol *this;
  int iVar1;

  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_00017b90_1_0003d804;
  param_1[2] = &PTR_LAB_00017b98_1_0003d830;
  this = operator_new(0x18);
  network::WMServiceProtocol::WMServiceProtocol(this);
  iVar1 = *(int *)this;
  param_1[1] = this;
  android::RefBase::incStrong(this + *(int *)(iVar1 + -0xc));
  return param_1;
}

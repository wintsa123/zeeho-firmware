// 功能：功能未能确认；可见对 android::RefBase::RefBase、network::NMServiceProtocol::NMServiceProtocol 的调用。
// 名称：FUN_00017960
// 地址：0x17960
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017960(undefined4 *param_1)

{
  NMServiceProtocol *this;
  int iVar1;

  android::RefBase::RefBase((RefBase *)(param_1 + 2));
  *param_1 = &PTR_FUN_00017c34_1_0003d754;
  param_1[2] = &PTR_LAB_00017c3c_1_0003d780;
  this = operator_new(0x18);
  network::NMServiceProtocol::NMServiceProtocol(this);
  iVar1 = *(int *)this;
  param_1[1] = this;
  android::RefBase::incStrong(this + *(int *)(iVar1 + -0xc));
  return param_1;
}

// 功能：构造 BpBlueToothCallbackImpl 对象。
// 名称：BpBlueToothCallbackImpl
// 地址：0x4a9fc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl(android::sp<android::IBinder> const&) */

BpBlueToothCallbackImpl * __thiscall
spbt::BpBlueToothCallbackImpl::BpBlueToothCallbackImpl(BpBlueToothCallbackImpl *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  BpBlueToothCallback::BpBlueToothCallback((BpBlueToothCallback *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x38);
  return this;
}

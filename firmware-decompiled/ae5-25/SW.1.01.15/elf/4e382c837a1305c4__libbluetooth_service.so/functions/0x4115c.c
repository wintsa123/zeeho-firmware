// 功能：析构 BpBlueToothCallbackImpl 对象。
// 名称：~BpBlueToothCallbackImpl
// 地址：0x4115c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl() */

void __thiscall
spbt::BpBlueToothCallbackImpl::~BpBlueToothCallbackImpl(BpBlueToothCallbackImpl *this)

{
  ~BpBlueToothCallbackImpl(this + *(int *)(*(int *)this + -0xc));
  return;
}

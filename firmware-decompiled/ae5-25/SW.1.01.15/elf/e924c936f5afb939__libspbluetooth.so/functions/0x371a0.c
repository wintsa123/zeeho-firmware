// 功能：构造 BnBlueToothCallbackImpl 对象。
// 名称：BnBlueToothCallbackImpl
// 地址：0x371a0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallbackImpl::BnBlueToothCallbackImpl() */

BnBlueToothCallbackImpl * __thiscall
spbt::BnBlueToothCallbackImpl::BnBlueToothCallbackImpl(BnBlueToothCallbackImpl *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  BnBlueToothCallback::BnBlueToothCallback((BnBlueToothCallback *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[0xf];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  *(int *)(this + 4) = in_r1[0x10];
  return this;
}

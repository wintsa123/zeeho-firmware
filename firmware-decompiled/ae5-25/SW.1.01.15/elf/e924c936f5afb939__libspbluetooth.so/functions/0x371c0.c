// 功能：构造 BnBlueToothCallbackImpl 对象。
// 名称：BnBlueToothCallbackImpl
// 地址：0x371c0
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallbackImpl::BnBlueToothCallbackImpl() */

BnBlueToothCallbackImpl * __thiscall
spbt::BnBlueToothCallbackImpl::BnBlueToothCallbackImpl(BnBlueToothCallbackImpl *this)

{
  BnBlueToothCallback::BnBlueToothCallback((BnBlueToothCallback *)this);
  *(undefined4 *)this = 0x5ee00;
  *(undefined4 *)(this + 0x10) = 0x5eea8;
  *(undefined4 *)(this + 4) = 0x5ee48;
  return this;
}

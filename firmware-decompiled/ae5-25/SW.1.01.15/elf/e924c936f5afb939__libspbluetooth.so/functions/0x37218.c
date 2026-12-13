// 功能：构造 BlueToothCallback 对象。
// 名称：BlueToothCallback
// 地址：0x37218
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallback::BlueToothCallback() */

BlueToothCallback * __thiscall spbt::BlueToothCallback::BlueToothCallback(BlueToothCallback *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  BnBlueToothCallbackImpl::BnBlueToothCallbackImpl((BnBlueToothCallbackImpl *)this);
  *(undefined4 *)this = 0x5d1f0;
  *(undefined4 *)(this + 0x10) = 0x5d298;
  *(undefined4 *)(this + 4) = 0x5d238;
  return this;
}

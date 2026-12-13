// 功能：析构 BlueToothCallback 对象。
// 名称：~BlueToothCallback
// 地址：0x392dc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00039286) */
/* WARNING: Removing unreachable block (ram,0x00039280) */
/* WARNING: Removing unreachable block (ram,0x00039290) */
/* spbt::BlueToothCallback::~BlueToothCallback() */

BlueToothCallback * __thiscall spbt::BlueToothCallback::~BlueToothCallback(BlueToothCallback *this)

{
  *(undefined4 *)this = 0x5d1f0;
  *(undefined4 *)(this + 0x10) = 0x5d298;
  *(undefined4 *)(this + 4) = 0x5d238;
  BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl((BnBlueToothCallbackImpl *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}

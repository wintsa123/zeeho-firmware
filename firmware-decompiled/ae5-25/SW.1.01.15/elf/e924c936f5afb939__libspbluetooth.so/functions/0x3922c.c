// 功能：析构 BnBlueToothCallbackImpl 对象。
// 名称：~BnBlueToothCallbackImpl
// 地址：0x3922c
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000391d6) */
/* WARNING: Removing unreachable block (ram,0x000391dc) */
/* WARNING: Removing unreachable block (ram,0x000391e6) */
/* spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl() */

BnBlueToothCallbackImpl * __thiscall
spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl(BnBlueToothCallbackImpl *this)

{
  *(undefined4 *)this = 0x5ee00;
  *(undefined4 *)(this + 0x10) = 0x5eea8;
  *(undefined4 *)(this + 4) = 0x5ee48;
  BnBlueToothCallback::~BnBlueToothCallback((BnBlueToothCallback *)this);
  return this;
}

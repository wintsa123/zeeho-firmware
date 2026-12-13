// 功能：析构 BnBlueToothCallbackImpl 对象。
// 名称：~BnBlueToothCallbackImpl
// 地址：0x3924a
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl() */

BnBlueToothCallbackImpl * __thiscall
spbt::BnBlueToothCallbackImpl::~BnBlueToothCallbackImpl(BnBlueToothCallbackImpl *this)

{
  ~BnBlueToothCallbackImpl(this);
  operator_delete(this,0x18);
  return this;
}

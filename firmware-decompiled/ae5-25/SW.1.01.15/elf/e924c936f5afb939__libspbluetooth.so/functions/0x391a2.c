// 功能：析构 BnBlueToothCallback 对象。
// 名称：~BnBlueToothCallback
// 地址：0x391a2
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothCallback::~BnBlueToothCallback() */

BnBlueToothCallback * __thiscall
spbt::BnBlueToothCallback::~BnBlueToothCallback(BnBlueToothCallback *this)

{
  ~BnBlueToothCallback(this);
  operator_delete(this,0x18);
  return this;
}

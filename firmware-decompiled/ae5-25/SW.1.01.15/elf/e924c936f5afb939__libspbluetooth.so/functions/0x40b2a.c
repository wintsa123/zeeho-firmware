// 功能：析构 BpBlueToothImpl 对象。
// 名称：~BpBlueToothImpl
// 地址：0x40b2a
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::~BpBlueToothImpl() */

BpBlueToothImpl * __thiscall spbt::BpBlueToothImpl::~BpBlueToothImpl(BpBlueToothImpl *this)

{
  ~BpBlueToothImpl(this);
  operator_delete(this,0x1c);
  return this;
}

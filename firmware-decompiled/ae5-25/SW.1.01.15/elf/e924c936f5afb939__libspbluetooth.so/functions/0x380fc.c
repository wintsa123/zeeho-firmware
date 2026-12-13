// 功能：析构 SPBlueToothImpl 对象。
// 名称：~SPBlueToothImpl
// 地址：0x380fc
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::SPBlueToothImpl::~SPBlueToothImpl() */

SPBlueToothImpl * __thiscall spbt::SPBlueToothImpl::~SPBlueToothImpl(SPBlueToothImpl *this)

{
  ~SPBlueToothImpl(this);
  operator_delete(this,0x14);
  return this;
}

// 功能：析构 BpBlueToothImpl 对象。
// 名称：~BpBlueToothImpl
// 地址：0x40b44
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BpBlueToothImpl::~BpBlueToothImpl() */

void __thiscall spbt::BpBlueToothImpl::~BpBlueToothImpl(BpBlueToothImpl *this)

{
  ~BpBlueToothImpl(this + *(int *)(*(int *)this + -0xc));
  return;
}

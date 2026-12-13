// 功能：析构 IBlueToothCallback 对象。
// 名称：~IBlueToothCallback
// 地址：0x40ec6
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothCallback::~IBlueToothCallback() */

IBlueToothCallback * __thiscall
spbt::IBlueToothCallback::~IBlueToothCallback(IBlueToothCallback *this)

{
  ~IBlueToothCallback(this);
  operator_delete(this,0xc);
  return this;
}

// 功能：析构 IBlueToothDataReceiver 对象。
// 名称：~IBlueToothDataReceiver
// 地址：0x3782a
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver() */

IBlueToothDataReceiver * __thiscall
spbt::IBlueToothDataReceiver::~IBlueToothDataReceiver(IBlueToothDataReceiver *this)

{
  ~IBlueToothDataReceiver(this);
  operator_delete(this,0xc);
  return this;
}

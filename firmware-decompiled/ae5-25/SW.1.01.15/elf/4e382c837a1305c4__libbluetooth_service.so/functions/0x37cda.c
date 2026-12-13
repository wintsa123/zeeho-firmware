// 功能：析构 BnBlueToothDataReceiver 对象。
// 名称：~BnBlueToothDataReceiver
// 地址：0x37cda
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver() */

BnBlueToothDataReceiver * __thiscall
spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver(BnBlueToothDataReceiver *this)

{
  ~BnBlueToothDataReceiver(this);
  operator_delete(this,0x1c);
  return this;
}

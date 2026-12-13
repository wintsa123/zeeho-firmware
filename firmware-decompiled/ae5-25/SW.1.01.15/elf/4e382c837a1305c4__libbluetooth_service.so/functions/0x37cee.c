// 功能：析构 BnBlueToothDataReceiver 对象。
// 名称：~BnBlueToothDataReceiver
// 地址：0x37cee
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver() */

void __thiscall
spbt::BnBlueToothDataReceiver::~BnBlueToothDataReceiver(BnBlueToothDataReceiver *this)

{
  ~BnBlueToothDataReceiver(this + *(int *)(*(int *)this + -0xc));
  return;
}

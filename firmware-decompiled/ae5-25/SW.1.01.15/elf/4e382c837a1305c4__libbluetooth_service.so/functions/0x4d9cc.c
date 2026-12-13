// 功能：析构 BlueToothDataReceiverItf 对象。
// 名称：~BlueToothDataReceiverItf
// 地址：0x4d9cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf() */

BlueToothDataReceiverItf * __thiscall
spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf(BlueToothDataReceiverItf *this)

{
  *(undefined4 *)this = 0x6abf0;
  *(undefined4 *)(this + 8) = 0x6ac20;
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}

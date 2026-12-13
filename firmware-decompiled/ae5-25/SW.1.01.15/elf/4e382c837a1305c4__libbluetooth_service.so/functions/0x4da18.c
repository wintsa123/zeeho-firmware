// 功能：析构 BlueToothDataReceiverItf 对象。
// 名称：~BlueToothDataReceiverItf
// 地址：0x4da18
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf() */

void __thiscall
spbt::BlueToothDataReceiverItf::~BlueToothDataReceiverItf(BlueToothDataReceiverItf *this)

{
  ~BlueToothDataReceiverItf(this + *(int *)(*(int *)this + -0xc));
  return;
}

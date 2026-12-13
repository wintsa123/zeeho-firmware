// 功能：析构 BlueToothDataReceiverDeath 对象。
// 名称：~BlueToothDataReceiverDeath
// 地址：0x4ecaa
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath() */

void __thiscall
spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath(BlueToothDataReceiverDeath *this)

{
  ~BlueToothDataReceiverDeath(this + *(int *)(*(int *)this + -0xc));
  return;
}

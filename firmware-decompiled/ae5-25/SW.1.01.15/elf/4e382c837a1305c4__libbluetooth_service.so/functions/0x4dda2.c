// 功能：析构 BlueToothDataReceiverServer 对象。
// 名称：~BlueToothDataReceiverServer
// 地址：0x4dda2
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* virtual thunk to spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer() */

void __thiscall
spbt::BlueToothDataReceiverServer::~BlueToothDataReceiverServer(BlueToothDataReceiverServer *this)

{
  ~BlueToothDataReceiverServer(this + *(int *)(*(int *)this + -0xc));
  return;
}

// 功能：构造 BlueToothDataReceiverServer 对象。
// 名称：BlueToothDataReceiverServer
// 地址：0x4df28
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer() */

BlueToothDataReceiverServer * __thiscall
spbt::BlueToothDataReceiverServer::BlueToothDataReceiverServer(BlueToothDataReceiverServer *this)

{
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x6acbc;
  *(undefined4 *)(this + 8) = 0x6ace0;
  *(undefined4 *)(this + 4) = 0;
  connectBlueToothService(this);
  return this;
}

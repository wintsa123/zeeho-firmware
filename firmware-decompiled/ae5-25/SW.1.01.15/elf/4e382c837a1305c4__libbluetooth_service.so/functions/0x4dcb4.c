// 功能：析构 BlueToothRfcommDataReceiver 对象。
// 名称：~BlueToothRfcommDataReceiver
// 地址：0x4dcb4
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004dc64) */
/* WARNING: Removing unreachable block (ram,0x0004dc6a) */
/* spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver() */

BlueToothRfcommDataReceiver * __thiscall
spbt::BlueToothRfcommDataReceiver::~BlueToothRfcommDataReceiver(BlueToothRfcommDataReceiver *this)

{
  *(undefined4 *)this = 0x6ad04;
  *(undefined4 *)(this + 8) = 0x6ad34;
  *(undefined4 *)(this + 4) = 0;
  BlueToothDataReceiverItf::~BlueToothDataReceiverItf((BlueToothDataReceiverItf *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}

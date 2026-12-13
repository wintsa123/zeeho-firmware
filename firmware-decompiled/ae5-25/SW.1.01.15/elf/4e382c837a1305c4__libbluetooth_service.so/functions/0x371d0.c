// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x371d0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueToothDataReceiver>::onAsBinder() */

BnInterface<spbt::IBlueToothDataReceiver> * __thiscall
android::BnInterface<spbt::IBlueToothDataReceiver>::onAsBinder
          (BnInterface<spbt::IBlueToothDataReceiver> *this)

{
  return this + 4;
}

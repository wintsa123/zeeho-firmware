// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x371cc
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueToothDataReceiver>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spbt::IBlueToothDataReceiver>::onAsBinder
          (BpInterface<spbt::IBlueToothDataReceiver> *this)

{
  return *(undefined4 *)(this + 8);
}

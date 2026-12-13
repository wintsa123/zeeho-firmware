// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x3f954
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueToothCallback>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spbt::IBlueToothCallback>::onAsBinder
          (BpInterface<spbt::IBlueToothCallback> *this)

{
  return *(undefined4 *)(this + 8);
}

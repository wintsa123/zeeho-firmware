// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x47b84
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spbt::IBlueTooth>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spbt::IBlueTooth>::onAsBinder(BpInterface<spbt::IBlueTooth> *this)

{
  return *(undefined4 *)(this + 8);
}

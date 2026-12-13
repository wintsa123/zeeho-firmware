// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x37e08
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<spbt::IBlueTooth>::onAsBinder() */

BnInterface<spbt::IBlueTooth> * __thiscall
android::BnInterface<spbt::IBlueTooth>::onAsBinder(BnInterface<spbt::IBlueTooth> *this)

{
  return this + 4;
}

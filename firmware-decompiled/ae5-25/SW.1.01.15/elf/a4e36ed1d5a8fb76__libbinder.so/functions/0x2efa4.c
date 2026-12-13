// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x2efa4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<android::IMemory>::onAsBinder() */

BnInterface<android::IMemory> * __thiscall
android::BnInterface<android::IMemory>::onAsBinder(BnInterface<android::IMemory> *this)

{
  return this + 4;
}

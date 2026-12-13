// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x4a854
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<spbt::IBlueTooth>::~BpInterface() */

void __thiscall
android::BpInterface<spbt::IBlueTooth>::~BpInterface(BpInterface<spbt::IBlueTooth> *this)

{
  ~BpInterface(this + -4);
  return;
}

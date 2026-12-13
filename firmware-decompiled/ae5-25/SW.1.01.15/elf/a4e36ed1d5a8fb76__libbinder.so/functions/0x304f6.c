// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x304f6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to android::BpInterface<android::IMemory>::~BpInterface() */

void __thiscall
android::BpInterface<android::IMemory>::~BpInterface(BpInterface<android::IMemory> *this)

{
  ~BpInterface(this + -4);
  return;
}

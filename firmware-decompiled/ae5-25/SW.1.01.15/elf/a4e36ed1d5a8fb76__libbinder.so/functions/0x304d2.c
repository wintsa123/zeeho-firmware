// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x304d2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IMemory>::~BpInterface() */

BpInterface<android::IMemory> * __thiscall
android::BpInterface<android::IMemory>::~BpInterface(BpInterface<android::IMemory> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}

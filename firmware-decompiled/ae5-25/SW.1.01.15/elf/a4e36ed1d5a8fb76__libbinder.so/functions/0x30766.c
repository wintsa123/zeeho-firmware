// 功能：析构 BnMemory 对象。
// 名称：~BnMemory
// 地址：0x30766
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BnMemory::~BnMemory() */

BnMemory * __thiscall android::BnMemory::~BnMemory(BnMemory *this)

{
  ~BnMemory(this);
  operator_delete(this,0x18);
  return this;
}

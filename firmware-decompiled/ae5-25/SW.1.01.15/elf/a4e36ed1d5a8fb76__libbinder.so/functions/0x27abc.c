// 功能：通过过程链接表转发对 android::BnMemory::~BnMemory 的调用。
// 名称：~BnMemory
// 地址：0x27abc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::BnMemory::~BnMemory(BnMemory *this)

{
  ~BnMemory(this);
  return;
}

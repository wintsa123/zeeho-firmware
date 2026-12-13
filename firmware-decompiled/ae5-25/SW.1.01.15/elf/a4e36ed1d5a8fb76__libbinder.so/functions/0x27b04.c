// 功能：通过过程链接表转发对 android::MemoryDealer::~MemoryDealer 的调用。
// 名称：~MemoryDealer
// 地址：0x27b04
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::MemoryDealer::~MemoryDealer(MemoryDealer *this)

{
  ~MemoryDealer(this);
  return;
}

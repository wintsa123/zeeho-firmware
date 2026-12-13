// 功能：析构 MemoryDealer 对象。
// 名称：~MemoryDealer
// 地址：0x2f580
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::MemoryDealer::~MemoryDealer() */

MemoryDealer * __thiscall android::MemoryDealer::~MemoryDealer(MemoryDealer *this)

{
  ~MemoryDealer(this);
  operator_delete(this,0x10);
  return this;
}

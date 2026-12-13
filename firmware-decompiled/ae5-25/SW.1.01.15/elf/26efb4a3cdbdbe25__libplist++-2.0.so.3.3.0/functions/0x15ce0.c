// 功能：通过过程链接表转发对 PList::Dictionary::~Dictionary 的调用。
// 名称：~Dictionary
// 地址：0x15ce0
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall PList::Dictionary::~Dictionary(Dictionary *this)

{
  ~Dictionary(this);
  return;
}

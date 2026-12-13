// 功能：通过过程链接表转发对 PList::Structure::~Structure 的调用。
// 名称：~Structure
// 地址：0x15cc8
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void __thiscall PList::Structure::~Structure(Structure *this)

{
  ~Structure(this);
  return;
}

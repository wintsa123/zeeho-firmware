// 功能：通过过程链接表转发对 ActiveView::~ActiveView 的调用。
// 名称：~ActiveView
// 地址：0x47d3c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall ActiveView::~ActiveView(ActiveView *this)

{
  ~ActiveView(this);
  return;
}

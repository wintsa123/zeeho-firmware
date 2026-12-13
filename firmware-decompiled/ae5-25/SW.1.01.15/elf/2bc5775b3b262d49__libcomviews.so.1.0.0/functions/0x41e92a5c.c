// 功能：通过过程链接表转发对 BaseView::~BaseView 的调用。
// 名称：~BaseView
// 地址：0x41e92a5c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall BaseView::~BaseView(BaseView *this)

{
  ~BaseView(this);
  return;
}

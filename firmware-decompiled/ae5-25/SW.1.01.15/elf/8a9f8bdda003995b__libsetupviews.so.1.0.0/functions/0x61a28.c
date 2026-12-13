// 功能：通过过程链接表转发对 QListView::~QListView 的调用。
// 名称：~QListView
// 地址：0x61a28
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QListView::~QListView(QListView *this)

{
  ~QListView(this);
  return;
}

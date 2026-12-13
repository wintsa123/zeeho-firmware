// 功能：析构 ecQRCodeUrlView 对象。
// 名称：~ecQRCodeUrlView
// 地址：0x1792f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecQRCodeUrlView::~ecQRCodeUrlView() */

ecQRCodeUrlView * __thiscall ecQRCodeUrlView::~ecQRCodeUrlView(ecQRCodeUrlView *this)

{
  ~ecQRCodeUrlView(this);
  operator_delete(this,0x1c);
  return this;
}

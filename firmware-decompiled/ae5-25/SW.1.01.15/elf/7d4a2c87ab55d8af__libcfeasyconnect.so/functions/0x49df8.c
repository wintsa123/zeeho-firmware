// 功能：析构 BaseView 对象。
// 名称：~BaseView
// 地址：0x49df8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseView::~BaseView() */

BaseView * __thiscall BaseView::~BaseView(BaseView *this)

{
  *(code **)this = QGraphicsView::mousePressEvent;
  *(undefined4 *)(this + 8) = 0xd1aa0;
  QString::~QString((QString *)(this + 0x18));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

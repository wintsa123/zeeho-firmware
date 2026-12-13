// 功能：析构 BaseWidget 对象。
// 名称：~BaseWidget
// 地址：0x6724c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::~BaseWidget() */

BaseWidget * __thiscall BaseWidget::~BaseWidget(BaseWidget *this)

{
  ~BaseWidget(this);
  operator_delete(this);
  return this;
}

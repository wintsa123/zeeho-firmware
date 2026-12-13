// 功能：析构 SetupParkLine 对象。
// 名称：~SetupParkLine
// 地址：0x87820
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupParkLine::~SetupParkLine() */

SetupParkLine * __thiscall SetupParkLine::~SetupParkLine(SetupParkLine *this)

{
  *(undefined ***)this = &PTR_metaObject_00189664;
  *(undefined ***)(this + 8) = &PTR__SetupParkLine_00189734;
  QWidget::hide();
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20),0x18);
  }
  BaseView::~BaseView((BaseView *)this);
  return this;
}

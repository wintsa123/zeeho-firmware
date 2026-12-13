// 功能：析构 OnoffHelpWidget 对象。
// 名称：~OnoffHelpWidget
// 地址：0xa1988
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffHelpWidget::~OnoffHelpWidget() */

OnoffHelpWidget * __thiscall OnoffHelpWidget::~OnoffHelpWidget(OnoffHelpWidget *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__OnoffHelpWidget_0018ab90;
  local_24 = 1;
  uStack_20 = 0x74;
  *(undefined ***)this = &PTR_metaObject_0018aac0;
  local_1c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_18 = "virtual OnoffHelpWidget::~OnoffHelpWidget()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"~OnoffHelpWidget");
  QDebug::operator<<(this_00,0x74);
  QDebug::~QDebug(aQStack_28);
  QWidget::~QWidget((QWidget *)this);
  return this;
}

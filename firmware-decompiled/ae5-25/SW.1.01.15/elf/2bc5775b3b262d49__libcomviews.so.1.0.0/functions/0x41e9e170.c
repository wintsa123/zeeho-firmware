// 功能：析构 GridWidget 对象。
// 名称：~GridWidget
// 地址：0x41e9e170
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::~GridWidget() */

GridWidget * __thiscall GridWidget::~GridWidget(GridWidget *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__GridWidget_41f047c0;
  local_24 = 1;
  uStack_20 = 0x1b1;
  *(undefined ***)this = &PTR_metaObject_41f046f0;
  local_1c = "base/gridwidget.cpp";
  local_18 = "virtual GridWidget::~GridWidget()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~GridWidget");
  QDebug::operator<<(pQVar1,0x1b1);
  QDebug::~QDebug(aQStack_28);
  QList<SpIconButton*>::~QList((QList<SpIconButton*> *)(this + 0x30));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

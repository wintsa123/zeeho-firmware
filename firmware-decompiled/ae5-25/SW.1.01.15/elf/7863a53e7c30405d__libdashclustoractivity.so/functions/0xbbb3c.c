// 功能：析构 Widget 对象。
// 名称：~Widget
// 地址：0xbbb3c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Widget::~Widget() */

Widget * __thiscall Widget::~Widget(Widget *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  QDebug aQStack_44 [4];
  QString aQStack_40 [4];
  QDateTime aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(undefined **)(this + 8) = &DAT_02127660;
  local_34 = 1;
  uStack_30 = 0x1c;
  *(undefined ***)this = &PTR_metaObject_02127540;
  local_2c = "dashclustorview/app_ipc/src/widget.cpp";
  local_28 = "virtual Widget::~Widget()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_38,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~Widget");
  puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,0);
  endl((QTextStream *)*puVar2);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_38);
  QDateTime::~QDateTime(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  QString::~QString((QString *)(this + 0x264));
  BaseWidget::~BaseWidget((BaseWidget *)this);
  return this;
}

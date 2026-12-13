// 功能：析构 LoadAnima 对象。
// 名称：~LoadAnima
// 地址：0x1666d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::~LoadAnima() */

LoadAnima * __thiscall LoadAnima::~LoadAnima(LoadAnima *this)

{
  QTextStream *this_00;
  QTextStream *local_34;
  QString aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)this = &PTR_metaObject_0212fca0;
  *(undefined **)(this + 8) = &DAT_0212fd70;
  local_2c = 1;
  uStack_28 = 0xf;
  local_24 = "../Menu/UiCommon/loadanima.cpp";
  local_20 = "virtual LoadAnima::~LoadAnima()";
  local_1c = "default";
  QMessageLogger::debug();
  this_00 = local_34;
  QString::fromUtf8_helper((char *)aQStack_30,0x1a5a7b);
  QTextStream::operator<<(this_00,aQStack_30);
  QString::~QString(aQStack_30);
  if (local_34[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(local_34,' ');
  }
  QDebug::~QDebug((QDebug *)&local_34);
  QString::~QString((QString *)(this + 0x20));
  QWidget::~QWidget((QWidget *)this);
  return this;
}

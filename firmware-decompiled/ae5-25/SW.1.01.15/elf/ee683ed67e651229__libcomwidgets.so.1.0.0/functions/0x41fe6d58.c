// 功能：构造 SpHomeIcon 对象。
// 名称：SpHomeIcon
// 地址：0x41fe6d58
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::SpHomeIcon(QWidget*) */

SpHomeIcon * __thiscall SpHomeIcon::SpHomeIcon(SpHomeIcon *this,QWidget *param_1)

{
  QString aQStack_1c [4];

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined2 *)(this + 0x18) = 0;
  this[0x1a] = (SpHomeIcon)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR_metaObject_420040b0;
  *(undefined ***)(this + 8) = &PTR__SpHomeIcon_42004180;
  QString::QString(aQStack_1c,":01_phone");
  QPixmap::QPixmap((QPixmap *)(this + 0x28),aQStack_1c,0);
  QString::~QString(aQStack_1c);
  QString::QString(aQStack_1c,":00_btn_hili_1");
  QPixmap::QPixmap((QPixmap *)(this + 0x40),aQStack_1c,0);
  QString::~QString(aQStack_1c);
  QMetaObject::tr((char *)(this + 0x58),(char *)&QObject::staticMetaObject,0x41fef171);
  QString::QString((QString *)(this + 0x5c),"defaultName");
  *(undefined4 *)(this + 0x60) = 0x7a;
  *(undefined4 *)(this + 100) = 0x7a;
  QColor::QColor((QColor *)(this + 0x68),3);
  *(undefined4 *)(this + 0x78) = 0x9a;
  return this;
}

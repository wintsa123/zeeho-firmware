// 功能：WifiFindDevice：处理重绘事件。
// 名称：paintEvent
// 地址：0x169b20
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::paintEvent(QPaintEvent*) */

void WifiFindDevice::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_90 [4];
  QTextOption aQStack_8c [4];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  ushort local_68 [10];
  QString aQStack_54 [20];
  char *local_40 [7];

  BaseDeviceWidget::paintEvent(param_1);
  QPainter::QPainter(aQStack_90,(QPaintDevice *)(param_1 + 8));
  QPainter::save();
  QColor::QColor((QColor *)local_40,3);
  QPainter::setPen((QColor *)aQStack_90);
  QColor::QColor((QColor *)local_40,3);
  QPainter::setPen((QColor *)aQStack_90);
  QTextOption::QTextOption((QTextOption *)local_68);
  local_68[0] = local_68[0] & 0xf000 | 0x121;
  QString::QString(aQStack_54,"Alibaba PuHuiTi");
  MakeFont((QFont *)local_40,aQStack_54,0x1a,0x41);
  QPainter::setFont((QFont *)aQStack_90);
  QFont::~QFont((QFont *)local_40);
  QString::~QString(aQStack_54);
  QRectF::QRectF((QRectF *)aQStack_54,(QRect *)(param_1 + 0xb0));
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)&local_78,"TrMenu",local_40[0],0);
  QPainter::drawText((QRectF *)aQStack_90,aQStack_54,(QTextOption *)&local_78);
  QString::~QString((QString *)&local_78);
  std::__cxx11::string::_M_dispose();
  QString::QString(aQStack_54,"Alibaba PuHuiTi");
  MakeFont((QFont *)local_40,aQStack_54,0x20,0x41);
  QPainter::setFont((QFont *)aQStack_90);
  QFont::~QFont((QFont *)local_40);
  QString::~QString(aQStack_54);
  local_88 = 0x20;
  uStack_84 = 0x96;
  local_80 = 0x1ff;
  uStack_7c = 0xb9;
  QRectF::QRectF((QRectF *)&local_78,(QRect *)&local_88);
  QString::toStdString_abi_cxx11_();
  QCoreApplication::translate((char *)aQStack_8c,"TrMenu",local_40[0],0);
  QTextOption::QTextOption((QTextOption *)aQStack_54,0x21);
  QPainter::drawText((QRectF *)aQStack_90,(QString *)&local_78,aQStack_8c);
  QTextOption::~QTextOption((QTextOption *)aQStack_54);
  QString::~QString((QString *)aQStack_8c);
  std::__cxx11::string::_M_dispose();
  local_88 = 0x23a;
  uStack_84 = 0x78;
  local_80 = 0x3e1;
  uStack_7c = 0x202;
  QPixmap::QPixmap((QPixmap *)local_40,param_1 + 0xdc,0);
  QRectF::QRectF((QRectF *)aQStack_54,(QRect *)&local_88);
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  QPainter::drawPixmap((QRectF *)aQStack_90,(QPixmap *)aQStack_54,(QRectF *)local_40);
  QPixmap::~QPixmap((QPixmap *)local_40);
  QPainter::restore();
  QTextOption::~QTextOption((QTextOption *)local_68);
  QPainter::~QPainter(aQStack_90);
  return;
}

// 功能：Connection：处理重绘事件。
// 名称：paintEvent
// 地址：0x150110
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::paintEvent(QPaintEvent*) */

void Connection::paintEvent(QPaintEvent *param_1)

{
  QString *pQVar1;
  undefined4 uVar2;
  QPainter aQStack_58 [4];
  QString aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  QString aQStack_30 [28];

  BaseDeviceWidget::paintEvent(param_1);
  QPainter::QPainter(aQStack_58,(QPaintDevice *)(param_1 + 8));
  QString::QString(aQStack_54,":/res/");
  pQVar1 = (QString *)QString::append(aQStack_54);
  pQVar1 = (QString *)QString::append(pQVar1);
  QString::fromUtf8_helper((char *)aQStack_30,0x1a28d0);
  uVar2 = QString::append(pQVar1);
  QString::~QString(aQStack_30);
  QPixmap::QPixmap((QPixmap *)aQStack_30,uVar2,0);
  local_40 = 0x440b0000;
  local_3c = 0x43040000;
  local_38 = 0x43ea0000;
  local_34 = 0x43ce0000;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  QPainter::drawPixmap((QRectF *)aQStack_58,(QPixmap *)&local_40,(QRectF *)aQStack_30);
  QPixmap::~QPixmap((QPixmap *)aQStack_30);
  QString::~QString(aQStack_54);
  QPainter::~QPainter(aQStack_58);
  return;
}

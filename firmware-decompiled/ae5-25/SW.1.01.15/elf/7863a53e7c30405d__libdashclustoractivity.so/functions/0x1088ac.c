// 功能：BaseWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x1088ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::paintEvent(QPaintEvent*) */

void BaseWidget::paintEvent(QPaintEvent *param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  QPainter aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QBrush aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1[0x260] != (QPaintEvent)0x0) {
    QPainter::QPainter(aQStack_48,(QPaintDevice *)(param_1 + 8));
    QPainter::setRenderHint(aQStack_48,1);
    QPainter::setRenderHint(aQStack_48,4,1);
    uVar2 = *(uint *)(param_1 + 0x25c);
    QPainter::save();
    QBrush::QBrush(aQStack_38,0xc,1);
    QPen::QPen((QPen *)0x3f800000,(QPen *)&local_34,aQStack_38,1,0x10,0x40);
    QPainter::setPen((QPen *)aQStack_48);
    QPen::~QPen((QPen *)&local_34);
    QBrush::~QBrush(aQStack_38);
    QColor::setRgb((int)&local_34,uVar2 >> 0x10 & 0xff,uVar2 >> 8 & 0xff,uVar2 & 0xff);
    QBrush::QBrush(aQStack_38,(QPen *)&local_34,1);
    QPainter::setBrush((QBrush *)aQStack_48);
    QBrush::~QBrush(aQStack_38);
    local_34 = 0;
    uStack_30 = 0;
    local_2c = (char *)0x3ff;
    local_28 = (char *)0x257;
    QPainter::drawRects((QRect *)aQStack_48,(int)&local_34);
    local_34 = 1;
    uStack_30 = 0x1085;
    local_2c = "../../../baseview/basewidget.cpp";
    local_28 = "virtual void BaseWidget::paintEvent(QPaintEvent*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_38);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1085);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"paintEvent");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BaseTheme::paintEvent");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)aQStack_38);
    QString::~QString(aQStack_3c);
    QDateTime::~QDateTime(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QPainter::~QPainter(aQStack_48);
  }
  return;
}

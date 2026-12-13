// 功能：功能未能确认；可见对 QPainter::setRenderHint、QColor::QColor 的调用。
// 名称：paint
// 地址：0xef0c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSound::paint(QPainter*, QStyleOptionGraphicsItem const*, QWidget*) */

void DrawSound::paint(QPainter *param_1,QStyleOptionGraphicsItem *param_2,QWidget *param_3)

{
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  QColor aQStack_38 [28];

  if (param_1[0x24] != (QPainter)0x0) {
    QPainter::setRenderHint(param_2,1);
    QColor::QColor(aQStack_38,"#3c3c3c");
    QBrush::QBrush((QBrush *)&local_40,aQStack_38,1);
    QPainter::setBrush((QBrush *)param_2);
    QBrush::~QBrush((QBrush *)&local_40);
    QPainter::setPen(param_2,0);
    QPainter::drawRoundedRect(0x41000000,param_2,param_1 + 0x10,0);
    local_44 = &DAT_00193a7c;
    QPixmap::QPixmap((QPixmap *)aQStack_38,(QString *)&local_44,0);
    local_3c = 0x43080000;
    local_40 = 0x44700000;
    QPainter::drawPixmap((QPointF *)param_2,(QBrush *)&local_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_38);
    QString::~QString((QString *)&local_44);
    local_44 = &DAT_00193a44;
    QPixmap::QPixmap((QPixmap *)aQStack_38,(QString *)&local_44,0);
    local_40 = 0x44700000;
    local_3c = 0x43d80000;
    QPainter::drawPixmap((QPointF *)param_2,(QBrush *)&local_40);
    QPixmap::~QPixmap((QPixmap *)aQStack_38);
    QString::~QString((QString *)&local_44);
    drawSoundProgressbar((DrawSound *)param_1,(QPainter *)param_2);
  }
  return;
}

// 功能：PkwhDataInfo：处理重绘事件。
// 名称：paintEvent
// 地址：0x1330a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PkwhDataInfo::paintEvent(QPaintEvent*) */

void PkwhDataInfo::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  QPaintEvent *pQStack_20;
  QList<QPoint> aQStack_1c [8];

  pQStack_20 = param_1;
  QPainter::QPainter((QPainter *)&pQStack_20,(QPaintDevice *)(param_1 + 8));
  QPainter::setRenderHint((QPainter *)&pQStack_20,1);
  drawTab((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  drawGraphTitle((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  drawAixs((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  drawOdoInfo((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (iVar1 == 1) {
    drawNewest5km((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  }
  else if (iVar1 == 2) {
    drawNewest20km((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  }
  else if (iVar1 == 0) {
    iVar1 = InstanceElecConsume::GetInstance((QObject *)0x0);
    QList<QPoint>::QList(aQStack_1c,(QList *)(iVar1 + 0xc));
    iVar1 = QList<QPoint>::size(aQStack_1c);
    QList<QPoint>::~QList(aQStack_1c);
    if (iVar1 < 0x1f5) {
      drawLast50km((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
    }
    else {
      drawLast100km((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
    }
  }
  drawAvgLine((PkwhDataInfo *)param_1,(QPainter *)&pQStack_20);
  QPainter::~QPainter((QPainter *)&pQStack_20);
  return;
}

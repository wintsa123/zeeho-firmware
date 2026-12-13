// 功能：MultipleStateButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fe97fc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* MultipleStateButton::paintEvent(QPaintEvent*) */

void __thiscall MultipleStateButton::paintEvent(MultipleStateButton *this,QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QPixmap *pQVar5;
  QList<QPixmap> *this_00;
  float fVar6;
  QPaintEvent *pQStack_1c;

  if (this[0x42] != (MultipleStateButton)0x0) {
    pQStack_1c = param_1;
    QPainter::QPainter((QPainter *)&pQStack_1c,(QPaintDevice *)(this + 8));
    iVar1 = QPixmap::isNull();
    if (iVar1 == 0) {
      QPainter::drawPixmap((int)&pQStack_1c,0,(QPixmap *)0x0);
    }
    this_00 = (QList<QPixmap> *)(this + 0x18);
    iVar1 = *(int *)(*(int *)(this + 0x14) + 0x10);
    iVar3 = *(int *)(*(int *)(this + 0x14) + 0x18);
    QList<QPixmap>::at(this_00,*(int *)(this + 0x3c));
    iVar2 = QPixmap::width();
    iVar3 = ((iVar3 - iVar1) + 1) - iVar2 >> 1;
    iVar4 = *(int *)(*(int *)(this + 0x14) + 0x1c);
    iVar2 = *(int *)(*(int *)(this + 0x14) + 0x14);
    QList<QPixmap>::at(this_00,*(int *)(this + 0x3c));
    iVar1 = QPixmap::height();
    pQVar5 = (QPixmap *)(((iVar4 - iVar2) + 1) - iVar1 >> 1);
    if (this[0x41] == (MultipleStateButton)0x0) {
      if (this[0x40] != (MultipleStateButton)0x0) {
        this_00 = (QList<QPixmap> *)(this + 0x1c);
      }
      QList<QPixmap>::at(this_00,*(int *)(this + 0x3c));
      QPainter::drawPixmap((int)&pQStack_1c,iVar3,pQVar5);
      fVar6 = 1.0;
    }
    else {
      QList<QPixmap>::at(this_00,*(int *)(this + 0x3c));
      QPainter::drawPixmap((int)&pQStack_1c,iVar3,pQVar5);
      fVar6 = 0.5;
    }
    QGraphicsOpacityEffect::setOpacity(fVar6);
    QPainter::~QPainter((QPainter *)&pQStack_1c);
  }
  return;
}

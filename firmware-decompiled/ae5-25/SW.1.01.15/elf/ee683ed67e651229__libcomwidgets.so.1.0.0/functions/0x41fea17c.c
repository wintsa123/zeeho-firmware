// 功能：SpMultipleButton：处理重绘事件。
// 名称：paintEvent
// 地址：0x41fea17c
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMultipleButton::paintEvent(QPaintEvent*) */

void __thiscall SpMultipleButton::paintEvent(SpMultipleButton *this,QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QPixmap *pQVar7;
  QList<QPixmap> *this_00;
  float fVar8;
  QPaintEvent *pQStack_1c;

  pQStack_1c = param_1;
  QPainter::QPainter((QPainter *)&pQStack_1c,(QPaintDevice *)(this + 8));
  iVar1 = QPixmap::isNull();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(this + 0x14) + 0x10);
    iVar5 = *(int *)(*(int *)(this + 0x14) + 0x18);
    iVar2 = QPixmap::width();
    iVar6 = *(int *)(*(int *)(this + 0x14) + 0x1c);
    iVar4 = *(int *)(*(int *)(this + 0x14) + 0x14);
    iVar3 = QPixmap::height();
    QPainter::drawPixmap
              ((int)&pQStack_1c,((iVar5 - iVar1) + 1) - iVar2 >> 1,
               (QPixmap *)(((iVar6 - iVar4) + 1) - iVar3 >> 1));
  }
  if (this[0x26] != (SpMultipleButton)0x0) {
    this_00 = (QList<QPixmap> *)(this + 0x28);
    iVar1 = *(int *)(*(int *)(this + 0x14) + 0x10);
    iVar3 = *(int *)(*(int *)(this + 0x14) + 0x18);
    QList<QPixmap>::at(this_00,*(int *)(this + 0x1c));
    iVar2 = QPixmap::width();
    iVar3 = ((iVar3 - iVar1) + 1) - iVar2 >> 1;
    iVar4 = *(int *)(*(int *)(this + 0x14) + 0x1c);
    iVar2 = *(int *)(*(int *)(this + 0x14) + 0x14);
    QList<QPixmap>::at(this_00,*(int *)(this + 0x1c));
    iVar1 = QPixmap::height();
    pQVar7 = (QPixmap *)(((iVar4 - iVar2) + 1) - iVar1 >> 1);
    if (this[0x25] == (SpMultipleButton)0x0) {
      if (this[0x24] != (SpMultipleButton)0x0) {
        this_00 = (QList<QPixmap> *)(this + 0x2c);
      }
      QList<QPixmap>::at(this_00,*(int *)(this + 0x1c));
      QPainter::drawPixmap((int)&pQStack_1c,iVar3,pQVar7);
      fVar8 = 1.0;
    }
    else {
      QList<QPixmap>::at(this_00,*(int *)(this + 0x1c));
      QPainter::drawPixmap((int)&pQStack_1c,iVar3,pQVar7);
      fVar8 = 0.5;
    }
    QGraphicsOpacityEffect::setOpacity(fVar8);
  }
  QPainter::~QPainter((QPainter *)&pQStack_1c);
  return;
}

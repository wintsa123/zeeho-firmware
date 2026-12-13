// 功能：TouchLight：处理重绘事件。
// 名称：paintEvent
// 地址：0x80668
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchLight::paintEvent(QPaintEvent*) */

void TouchLight::paintEvent(QPaintEvent *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QPixmap *pQVar4;
  int iVar5;
  int iVar6;
  QList<QPixmap> *this;
  QPainter aQStack_44 [4];
  int local_40;
  int iStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  this = (QList<QPixmap> *)(param_1 + 0x1c);
  QPainter::QPainter(aQStack_44,(QPaintDevice *)(param_1 + 8));
  iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0x10);
  iVar6 = *(int *)(*(int *)(param_1 + 0x14) + 0x18);
  QList<QPixmap>::at(this,3);
  iVar2 = QPixmap::width();
  iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
  iVar6 = (((iVar6 - iVar1) + 1) - iVar2) / 2;
  QList<QPixmap>::at(this,3);
  iVar1 = QPixmap::height();
  iVar3 = (((iVar5 - iVar3) + 1) - iVar1) / 2;
  QList<QPixmap>::at(this,3);
  iVar1 = QPixmap::width();
  QList<QPixmap>::at(this,3);
  iVar2 = QPixmap::height();
  local_38 = iVar6 + iVar1 + -1;
  local_34 = iVar3 + iVar2 + -1;
  local_40 = iVar6;
  iStack_3c = iVar3;
  pQVar4 = (QPixmap *)QList<QPixmap>::at(this,3);
  QPainter::drawPixmap(aQStack_44,(QRect *)&local_40,pQVar4);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0x20); iVar1 = iVar1 + 1) {
    iVar2 = *(int *)(param_1 + 0x14);
    local_30 = 0;
    uStack_2c = 0;
    local_28 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
    iStack_24 = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
    pQVar4 = (QPixmap *)QList<QPixmap>::at(this,iVar1);
    QPainter::drawPixmap(aQStack_44,(QRect *)&local_30,pQVar4);
  }
  QPainter::~QPainter(aQStack_44);
  return;
}

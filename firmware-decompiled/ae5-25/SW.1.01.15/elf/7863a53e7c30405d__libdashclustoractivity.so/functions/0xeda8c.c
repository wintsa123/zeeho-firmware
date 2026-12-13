// 功能：DrawSOCProgressbar：设置 电池电量百分比。
// 名称：setSocValue
// 地址：0xeda8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCProgressbar::setSocValue(int) */

void __thiscall DrawSOCProgressbar::setSocValue(DrawSOCProgressbar *this,int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QColor *pQVar5;
  bool bVar6;
  bool bVar7;
  undefined1 auStack_28 [20];

  iVar2 = ConfigWord::GetInstance();
  pQVar5 = (QColor *)(this + 0x88);
  if ((*(byte *)(iVar2 + 0x10) & 1) == 0) {
    iVar2 = ConfigWord::GetInstance();
    bVar1 = *(byte *)(iVar2 + 0x10) >> 6;
    if (bVar1 == 0) {
      *(int *)(this + 0x84) = param_1;
LAB_000edb08:
      bVar7 = SBORROW4(param_1,0x14);
      iVar2 = param_1 + -0x14;
      bVar6 = param_1 == 0x14;
      goto LAB_000edaba;
    }
    if (bVar1 == 3) goto LAB_000edab4;
    *(int *)(this + 0x84) = param_1;
    if (bVar1 != 2) goto LAB_000edb08;
  }
  else {
LAB_000edab4:
    *(int *)(this + 0x84) = param_1;
  }
  bVar7 = SBORROW4(param_1,10);
  iVar2 = param_1 + -10;
  bVar6 = param_1 == 10;
LAB_000edaba:
  if (bVar6 || iVar2 < 0 != bVar7) {
    QColor::setRgb((int)auStack_28,0xff,0,0);
    QGradient::setColorAt(0.0,pQVar5);
    iVar4 = 0x74;
    iVar3 = 0x74;
    iVar2 = 0xff;
  }
  else {
    QColor::setRgb((int)auStack_28,0x45,0xc3,0x9b);
    QGradient::setColorAt(0.0,pQVar5);
    iVar4 = 0xdc;
    iVar3 = 0xff;
    iVar2 = 0x88;
  }
  QColor::setRgb((int)auStack_28,iVar2,iVar3,iVar4);
  QGradient::setColorAt(1.0,pQVar5);
  QGraphicsItem::update((QRectF *)(this + 8));
  return;
}

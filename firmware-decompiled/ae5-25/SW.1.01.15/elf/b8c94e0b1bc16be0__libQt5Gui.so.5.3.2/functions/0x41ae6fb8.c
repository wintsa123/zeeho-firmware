// 功能：功能未能确认；可见对 QCursor::shape、QCursor::pixmap 的调用。
// 名称：operator<<
// 地址：0x41ae6fb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QCursor const&) */

QDataStream * operator<<(QDataStream *param_1,QCursor *param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  QPixmap *pQVar4;
  QDataStream *pQVar5;
  QPixmap aQStack_30 [28];

  sVar2 = QCursor::shape(param_2);
  QDataStream::operator<<(param_1,sVar2);
  iVar3 = QCursor::shape(param_2);
  if (iVar3 != 0x18) {
    return param_1;
  }
  if (6 < *(int *)(param_1 + 0x10)) {
    QCursor::pixmap();
    bVar1 = QPixmap::isNull(aQStack_30);
    QPixmap::~QPixmap(aQStack_30);
    QDataStream::operator<<(param_1,(bool)(bVar1 ^ 1));
    if ((bool)(bVar1 ^ 1) != false) {
      QCursor::pixmap();
      operator<<(param_1,aQStack_30);
      QPixmap::~QPixmap(aQStack_30);
      goto LAB_41ae701a;
    }
  }
  pQVar4 = (QPixmap *)QCursor::bitmap(param_2);
  pQVar5 = (QDataStream *)operator<<(param_1,pQVar4);
  pQVar4 = (QPixmap *)QCursor::mask(param_2);
  operator<<(pQVar5,pQVar4);
LAB_41ae701a:
  QCursor::hotSpot();
  operator<<(param_1,(QPoint *)aQStack_30);
  return param_1;
}

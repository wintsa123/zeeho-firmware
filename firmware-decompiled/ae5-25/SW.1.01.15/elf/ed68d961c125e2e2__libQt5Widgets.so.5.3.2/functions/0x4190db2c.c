// 功能：QWidgetTextControl：绘制 Contents。
// 名称：drawContents
// 地址：0x4190db2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::drawContents(QPainter*, QRectF const&, QWidget*) */

void QWidgetTextControl::drawContents(QPainter *param_1,QRectF *param_2,QWidget *param_3)

{
  int iVar1;
  int *piVar2;
  QWidget aQStack_40 [4];
  QPalette aQStack_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [8];

  QPainter::save();
  getPaintContext(aQStack_40);
  iVar1 = FUN_4190e1d6(param_3);
  if (iVar1 != 0) {
    QPainter::setClipRect(param_2,param_3,2);
  }
  local_34 = *(undefined4 *)param_3;
  uStack_30 = *(undefined4 *)(param_3 + 4);
  uStack_2c = *(undefined4 *)(param_3 + 8);
  uStack_28 = *(undefined4 *)(param_3 + 0xc);
  piVar2 = (int *)QTextDocument::documentLayout();
  (**(code **)(*piVar2 + 0x30))(piVar2,param_2,aQStack_40);
  QPainter::restore();
  FUN_4190e38c(auStack_24);
  QPalette::~QPalette(aQStack_3c);
  return;
}

// 功能：功能未能确认；可见对 QStyleOptionToolButton::QStyleOptionToolButton、QToolButton::initStyleOption 的调用。
// 名称：FUN_418c8896
// 地址：0x418c8896
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c8896(QToolButton *param_1)

{
  int iVar1;
  QPalette *pQVar2;
  int *piVar3;
  QBrush aQStack_88 [4];
  QPalette aQStack_84 [8];
  QStyleOptionToolButton aQStack_7c [8];
  uint local_74;

  QStyleOptionToolButton::QStyleOptionToolButton(aQStack_7c);
  QToolButton::initStyleOption(param_1,aQStack_7c);
  if (((local_74 & 0x2000) == 0) &&
     (iVar1 = QAbstractButton::isDown((QAbstractButton *)param_1), iVar1 == 0)) {
    pQVar2 = (QPalette *)QWidget::palette((QWidget *)param_1);
    QPalette::QPalette(aQStack_84,pQVar2);
    piVar3 = (int *)QPalette::brush(aQStack_84,4,0xd);
    QBrush::QBrush(aQStack_88,*piVar3 + 8,1);
    QPalette::setBrush(aQStack_84,5,8,aQStack_88);
    QBrush::~QBrush(aQStack_88);
  }
  else {
    QPalette::QPalette(aQStack_84);
  }
  QWidget::setPalette((QPalette *)param_1);
  QPalette::~QPalette(aQStack_84);
  QToolButton::paintEvent((QPaintEvent *)param_1);
  FUN_418a7ec0(aQStack_7c);
  return;
}

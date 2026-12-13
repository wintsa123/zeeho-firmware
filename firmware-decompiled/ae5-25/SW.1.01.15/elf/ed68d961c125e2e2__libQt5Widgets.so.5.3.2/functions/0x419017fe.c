// 功能：功能未能确认；可见对 QLayout::parentWidget、QWidget::style 的调用。
// 名称：FUN_419017fe
// 地址：0x419017fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419017fe(QLayout *param_1)

{
  QWidget *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  QStyleOptionToolBar aQStack_68 [76];

  QLayout::parentWidget(param_1);
  this = (QWidget *)FUN_418e7078();
  if (this != (QWidget *)0x0) {
    piVar1 = (int *)QWidget::style(this);
    QStyleOptionToolBar::QStyleOptionToolBar(aQStack_68);
    QToolBar::initStyleOption((QStyleOptionToolBar *)this);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x37,aQStack_68,this);
    iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x34,aQStack_68,this);
    QLayout::setMargin(param_1,iVar2 + iVar3);
    iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x36,aQStack_68,this);
    QLayout::setSpacing(param_1,iVar2);
    QStyleOption::~QStyleOption((QStyleOption *)aQStack_68);
  }
  return;
}

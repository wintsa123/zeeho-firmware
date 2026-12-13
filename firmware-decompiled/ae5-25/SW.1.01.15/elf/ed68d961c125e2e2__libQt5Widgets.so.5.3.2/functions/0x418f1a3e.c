// 功能：功能未能确认；可见对 QAbstractSlider::setRepeatAction、QAbstractSlider::setSliderDown 的调用。
// 名称：FUN_418f1a3e
// 地址：0x418f1a3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f1a3e(int param_1)

{
  int *piVar1;
  QScrollBar *this;
  int iVar2;
  undefined1 auStack_90 [16];
  QStyleOptionSlider aQStack_80 [108];

  this = *(QScrollBar **)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x134);
  QAbstractSlider::setRepeatAction((QAbstractSlider *)this,0,500,0x32);
  *(undefined4 *)(param_1 + 0x134) = 0;
  if (iVar2 == 0x40) {
    QAbstractSlider::setSliderDown(SUB41(this,0));
  }
  QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
  QScrollBar::initStyleOption(this,aQStack_80);
  piVar1 = (int *)QWidget::style((QWidget *)this);
  (**(code **)(*piVar1 + 0x6c))(auStack_90,piVar1,2,aQStack_80,iVar2,this);
  QWidget::repaint((QRect *)this);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  return;
}

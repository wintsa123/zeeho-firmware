// 功能：QWidgetPrivate：设置 LayoutItemMargins。
// 名称：setLayoutItemMargins
// 地址：0x41883822
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setLayoutItemMargins(QStyle::SubElement, QStyleOption const*) */

void __thiscall
QWidgetPrivate::setLayoutItemMargins(QWidgetPrivate *this,undefined4 param_2,QStyleOption *param_3)

{
  int *piVar1;
  int iVar2;
  QWidget *this_00;
  char local_58 [4];
  char local_54;
  char local_50;
  char local_4c;
  QStyleOption aQStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  this_00 = *(QWidget **)(this + 4);
  QStyleOption::QStyleOption(aQStack_48,1,0);
  if (param_3 == (QStyleOption *)0x0) {
    QStyleOption::init(aQStack_48,this_00);
    local_30 = 0x7fff;
    local_2c = 0x7fff;
    local_38 = 0;
    local_34 = 0;
    param_3 = aQStack_48;
  }
  piVar1 = (int *)QWidget::style(this_00);
  (**(code **)(*piVar1 + 0x60))(local_58,piVar1,param_2,param_3,this_00);
  iVar2 = FUN_4188a94c(local_58);
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x8c) = 0;
  }
  else {
    this[0x8c] = (QWidgetPrivate)((char)*(undefined4 *)(param_3 + 0x10) - local_58[0]);
    this[0x8d] = (QWidgetPrivate)((char)*(undefined4 *)(param_3 + 0x14) - local_54);
    this[0x8e] = (QWidgetPrivate)(local_50 - (char)*(undefined4 *)(param_3 + 0x18));
    this[0x8f] = (QWidgetPrivate)(local_4c - (char)*(undefined4 *)(param_3 + 0x1c));
  }
  QStyleOption::~QStyleOption(aQStack_48);
  return;
}

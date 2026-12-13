// 功能：功能未能确认；可见对 QLayout::parentWidget、QWidget::style 的调用。
// 名称：getMargin
// 地址：0x4187cf68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayoutPrivate::getMargin(int*, int, QStyle::PixelMetric) const */

void __thiscall
QLayoutPrivate::getMargin(QLayoutPrivate *this,int *param_1,int param_2,undefined4 param_4)

{
  QWidget *this_00;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != (int *)0x0) {
    if (param_2 < 0) {
      if (((int)((uint)(byte)this[0x54] << 0x1f) < 0) &&
         (uVar3 = param_4, this_00 = (QWidget *)QLayout::parentWidget(*(QLayout **)(this + 4)),
         this_00 != (QWidget *)0x0)) {
        piVar1 = (int *)QWidget::style(this_00);
        iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,param_4,0,this_00,uVar3);
        *param_1 = iVar2;
      }
      else {
        *param_1 = 0;
      }
    }
    else {
      *param_1 = param_2;
    }
  }
  return;
}

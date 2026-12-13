// 功能：功能未能确认；可见对 QWidget::isVisible、QAbstractItemView::setState 的调用。
// 名称：FUN_41924cc6
// 地址：0x41924cc6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41924cc6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  QWidget *this;
  undefined **local_3c;
  undefined4 local_38;
  QWidget *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  this = *(QWidget **)(param_1 + 4);
  iVar1 = QWidget::isVisible(this);
  if (iVar1 != 0) {
    (**(code **)(*(int *)this + 0x120))(this);
  }
  QAbstractItemView::setState((QAbstractItemView *)this,0);
  iVar1 = QAccessible::isActive();
  if (iVar1 != 0) {
    local_30 = 0xffffffff;
    local_24 = 0xffffffff;
    local_3c = &PTR_LAB_41929560_1_41a2ce2c;
    local_1c = 0xffffffff;
    local_2c = 4;
    local_38 = 0x116;
    local_34 = this;
    local_28 = param_3;
    local_20 = param_4;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_3c);
  }
  FUN_41924b56(param_1);
  return;
}

// 功能：QComboBox：设置 SizeAdjustPolicy。
// 名称：setSizeAdjustPolicy
// 地址：0x418cc0cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setSizeAdjustPolicy(QComboBox::SizeAdjustPolicy) */

void __thiscall QComboBox::setSizeAdjustPolicy(QComboBox *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x110) == param_2) {
    return;
  }
  *(int *)(iVar1 + 0x110) = param_2;
  *(undefined4 *)(iVar1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x140) = 0xffffffff;
  FUN_418cb674();
  QWidget::updateGeometry((QWidget *)this);
  return;
}

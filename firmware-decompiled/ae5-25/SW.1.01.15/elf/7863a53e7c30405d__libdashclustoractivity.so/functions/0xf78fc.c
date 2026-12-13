// 功能：功能未能确认；可见对 QVariant 的调用。
// 名称：viewShowPasswordUi
// 地址：0xf78fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::viewShowPasswordUi(QWidget*) */

void BaseWidget::viewShowPasswordUi(QWidget *param_1)

{
  undefined4 local_20 [2];
  undefined4 local_18;

  local_18 = 0x80000000;
  local_20[0] = 0;
  (**(code **)(*(int *)param_1 + 200))(param_1,6,local_20);
  QVariant::~QVariant((QVariant *)local_20);
  *(undefined4 *)(param_1 + 0x198) = 6;
  return;
}

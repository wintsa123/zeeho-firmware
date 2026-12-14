// 功能：AmbientLightSetting::ModesubOperator：把当前亮度值 this+0xac 减 1，小于 1 时钳制为 1，并刷新控件。
// 名称：ModesubOperator
// 地址：0x13ae78
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::ModesubOperator(OperatorWidget*) */

void AmbientLightSetting::ModesubOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xac) + -1;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xac) = iVar1;
  QWidget::update();
  return;
}

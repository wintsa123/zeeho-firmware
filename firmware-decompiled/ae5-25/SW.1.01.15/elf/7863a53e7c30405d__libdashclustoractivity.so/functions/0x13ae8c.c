// 功能：功能未能确认；AmbientLightSetting ModeaddOperator 中可见请求重绘。
// 名称：ModeaddOperator
// 地址：0x13ae8c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::ModeaddOperator(OperatorWidget*) */

void AmbientLightSetting::ModeaddOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xac) + 1;
  if (0x18 < iVar1) {
    iVar1 = 0x18;
  }
  *(int *)(param_1 + 0xac) = iVar1;
  QWidget::update();
  return;
}

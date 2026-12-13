// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QWidget::update 的调用。
// 名称：UpOperator
// 地址：0x13ae14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::UpOperator(OperatorWidget*) */

void AmbientLightSetting::UpOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = ConfigWord::GetInstance();
  iVar2 = *(int *)(param_1 + 0xac);
  if ((*(byte *)(iVar1 + 0x19) & 2) == 0) {
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      iVar2 = 0x18;
    }
  }
  else {
    if (iVar2 < 7) goto LAB_0013ae32;
    iVar2 = iVar2 + -6;
  }
  *(int *)(param_1 + 0xac) = iVar2;
LAB_0013ae32:
  QWidget::update();
  return;
}

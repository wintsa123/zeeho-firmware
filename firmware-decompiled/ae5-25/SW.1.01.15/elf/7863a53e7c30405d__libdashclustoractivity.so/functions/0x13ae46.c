// 功能：功能未能确认；可见对 ConfigWord::GetInstance、QWidget::update 的调用。
// 名称：DownOperator
// 地址：0x13ae46
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLightSetting::DownOperator(OperatorWidget*) */

void AmbientLightSetting::DownOperator(OperatorWidget *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = ConfigWord::GetInstance();
  iVar2 = *(int *)(param_1 + 0xac);
  if ((*(byte *)(iVar1 + 0x19) & 2) == 0) {
    iVar2 = iVar2 + 1;
    if (0x18 < iVar2) {
      iVar2 = 1;
    }
  }
  else {
    if (0x12 < iVar2) goto LAB_0013ae64;
    iVar2 = iVar2 + 6;
  }
  *(int *)(param_1 + 0xac) = iVar2;
LAB_0013ae64:
  QWidget::update();
  return;
}

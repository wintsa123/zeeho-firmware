// 功能：AmbientLightSetting::DownOperator：按配置字节 0x19 bit1 决定步进——该位为 0 时值加 1，超过 0x18 归 1；该位为 1 时值≤0x12 才加 6，否则保持原值；写入 this+0xac 后刷新控件。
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

// 功能：调用 ScaleSetSlider::settingChanged 处理状态变化。
// 名称：FUN_000a409c
// 地址：0xa409c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a409c(ScaleSetSlider *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  QVariant aQStack_28 [20];

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    if (*(code **)param_4[1] != ScaleSetSlider::settingChanged) {
      return;
    }
    if (((undefined4 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    ScaleSetSlider::settingChanged(param_1,uVar1,aQStack_28);
    goto LAB_000a4108;
  case 1:
    ScaleSetSlider::scaleValueChanged((int)param_1);
    break;
  case 2:
    ScaleSetSlider::updateLabel((int)param_1);
    break;
  case 3:
    uVar1 = *(undefined4 *)param_4[1];
    QVariant::QVariant(aQStack_28,(QVariant *)param_4[2]);
    ScaleSetSlider::itemDataChanged(param_1,uVar1,aQStack_28,*(undefined1 *)param_4[3]);
LAB_000a4108:
    QVariant::~QVariant(aQStack_28);
  }
  return;
}

// 功能：SetupFilterArea：更新 类型。
// 名称：updateType
// 地址：0x8fac8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateType(AudioControl::AudioFilterType) */

undefined4 SetupFilterArea::updateType(SetupFilterArea *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_18 [3];

  if (*(int *)(param_1 + 0x30) == param_2) {
    uVar1 = 0;
  }
  else {
    *(int *)(param_1 + 0x30) = param_2;
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = param_3;
    getTouchPos(param_1,local_18,local_18 + 1);
    if (param_2 == 0) {
      QWidget::setFixedWidth(*(int *)(param_1 + 0x20));
      QWidget::show();
      QWidget::hide();
    }
    else {
      if (param_2 == 1) {
        QWidget::setFixedWidth(*(int *)(param_1 + 0x24));
        QWidget::hide();
      }
      else {
        QWidget::setFixedWidth(*(int *)(param_1 + 0x24));
        QWidget::show();
      }
      QWidget::show();
    }
    uVar1 = 1;
  }
  return uVar1;
}

// 功能：调用 QStackedLayout::currentChanged 处理状态变化。
// 名称：FUN_4199232c
// 地址：0x4199232c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4199232c(QStackedLayout *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QStackedLayout::widgetRemoved(param_1,*(int *)param_4[1]);
      return;
    case 1:
      QStackedLayout::currentChanged(param_1,*(int *)param_4[1]);
      return;
    case 2:
      QStackedLayout::setCurrentIndex(param_1,*(int *)param_4[1]);
      return;
    case 3:
      QStackedLayout::setCurrentWidget(param_1,*(QWidget **)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QStackedLayout::widgetRemoved) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QStackedLayout::currentChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}

// 功能：OnoffWidget：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x67ed4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* OnoffWidget::eventFilter(QObject*, QEvent*) */

undefined4 OnoffWidget::eventFilter(QObject *param_1,QEvent *param_2)

{
  undefined4 uVar1;
  int in_r2;

  if (*(short *)(in_r2 + 8) != 5) {
    if (*(short *)(in_r2 + 8) != 0xc) {
      uVar1 = QObject::eventFilter(param_1,param_2);
      return uVar1;
    }
    if (param_2 != (QEvent *)0x0) {
      (**(code **)(*(int *)param_2 + 0x74))(param_2);
    }
  }
  return 1;
}

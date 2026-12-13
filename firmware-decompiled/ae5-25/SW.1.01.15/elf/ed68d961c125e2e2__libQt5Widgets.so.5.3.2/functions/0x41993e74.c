// 功能：功能未能确认；可见对 QBasicTimer::stop、QTimer 的调用。
// 名称：FUN_41993e74
// 地址：0x41993e74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QFrame * FUN_41993e74(QFrame *param_1)

{
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41993ea8_1_41a313cc;
  *(undefined ***)param_1 = &PTR_LAB_419937f0_1_41a312fc;
  if (*(int *)(param_1 + 0x30) != 0) {
    QBasicTimer::stop();
  }
  QTimer::~QTimer((QTimer *)(param_1 + 0x18));
  QFrame::~QFrame(param_1);
  return param_1;
}

// 功能：功能未能确认；可见对 QBasicTimer::stop、QAnimationDriver 的调用。
// 名称：FUN_415d93a4
// 地址：0x415d93a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAnimationDriver * FUN_415d93a4(QAnimationDriver *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_415d9176_1_41788220;
  if (*(int *)(param_1 + 8) != 0) {
    QBasicTimer::stop((QBasicTimer *)(param_1 + 8));
  }
  QAnimationDriver::~QAnimationDriver(param_1);
  return param_1;
}

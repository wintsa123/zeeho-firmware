// 功能：功能未能确认；可见对 QEvent::QEvent 的调用。
// 名称：FUN_415c1142
// 地址：0x415c1142
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_415c1142(QEvent *param_1)

{
  QEvent *this;

  if (*(short *)(param_1 + 8) == 0) {
    this = operator_new(0xc);
    QEvent::QEvent(this,param_1);
  }
  else if (*(short *)(param_1 + 8) == 1) {
    this = operator_new(0x10);
    QEvent::QEvent(this,param_1);
    *(undefined ***)this = &PTR__QTimerEvent_41787ab0;
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    this = (QEvent *)0x0;
  }
  return this;
}

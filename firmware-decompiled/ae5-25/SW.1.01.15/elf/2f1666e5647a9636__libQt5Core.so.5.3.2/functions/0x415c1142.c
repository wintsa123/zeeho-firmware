// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QEvent::QEvent，操作全局量 PTR__QTimerEvent_41787ab0，根据条件分支处理，读写参数对象字段。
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

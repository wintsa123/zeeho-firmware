// 功能：实现 _q_killDelayedEventTimer：处理相关业务逻辑；调用 QStateMachinePrivate::_q_killDelayedEventTimer、QObject::killTimer、FUN_414de02c、FUN_415c6000、FUN_415c12e4，返回处理结果。
// 名称：_q_killDelayedEventTimer
// 地址：0x415c184c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::_q_killDelayedEventTimer(int, int) */

void __thiscall
QStateMachinePrivate::_q_killDelayedEventTimer(QStateMachinePrivate *this,int param_1,int param_2)

{
  int iStack_14;

  iStack_14 = param_1;
  QObject::killTimer(*(QObject **)(this + 4),param_2);
  FUN_414de02c(&iStack_14,this + 0xec);
  FUN_415c6000(this + 0xd0,param_1);
  FUN_415c12e4(&iStack_14);
  return;
}

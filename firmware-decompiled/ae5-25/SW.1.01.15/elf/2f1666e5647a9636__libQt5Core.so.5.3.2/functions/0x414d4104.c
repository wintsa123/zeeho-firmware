// 功能：功能未能确认；可见对 QAnimationDriver::QAnimationDriver、QObject::connect 的调用。
// 名称：FUN_414d4104
// 地址：0x414d4104
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAnimationDriver *
FUN_414d4104(QAnimationDriver *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_4;
  QAnimationDriver::QAnimationDriver(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_415d9176_1_41788220;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  QObject::connect((QObject *)&uStack_18,param_1,"2started()",param_1,"1startTimer()",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_18);
  QObject::connect((QObject *)&uStack_14,param_1,"2stopped()",param_1,"1stopTimer()",0);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  return param_1;
}

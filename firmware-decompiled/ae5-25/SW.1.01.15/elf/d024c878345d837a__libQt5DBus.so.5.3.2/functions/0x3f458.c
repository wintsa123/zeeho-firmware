// 功能：调用 QObject::connect 连接 Qt 信号与接收端。
// 名称：FUN_0003f458
// 地址：0x3f458
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003f458(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;

  uStack_c = param_4;
  QObject::connect((Connection *)&uStack_c,param_1,"2finished()",param_2,"1_q_finished()",2,param_3)
  ;
  QMetaObject::Connection::~Connection((Connection *)&uStack_c);
  return;
}

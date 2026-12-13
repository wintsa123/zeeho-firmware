// 功能：功能未能确认；可见对 QDateTime::QDateTime 的调用。
// 名称：FUN_415a3fac
// 地址：0x415a3fac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDateTime * FUN_415a3fac(QDateTime *param_1,QDateTime *param_2)

{
  if (param_2 == (QDateTime *)0x0) {
    QDateTime::QDateTime(param_1);
  }
  else {
    QDateTime::QDateTime(param_1,param_2);
  }
  return param_1;
}

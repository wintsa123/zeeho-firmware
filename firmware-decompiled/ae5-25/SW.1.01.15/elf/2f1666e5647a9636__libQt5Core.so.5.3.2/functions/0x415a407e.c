// 功能：功能未能确认；可见对 QRegExp::QRegExp 的调用。
// 名称：FUN_415a407e
// 地址：0x415a407e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QRegExp * FUN_415a407e(QRegExp *param_1,QRegExp *param_2)

{
  if (param_2 == (QRegExp *)0x0) {
    QRegExp::QRegExp(param_1);
  }
  else {
    QRegExp::QRegExp(param_1,param_2);
  }
  return param_1;
}

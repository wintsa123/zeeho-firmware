// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegExp::QRegExp，根据条件分支处理，返回处理结果。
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

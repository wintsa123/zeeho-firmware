// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QJsonObject::QJsonObject，根据条件分支处理，返回处理结果。
// 名称：FUN_415a4122
// 地址：0x415a4122
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonObject * FUN_415a4122(QJsonObject *param_1)

{
  QJsonObject *this;

  if (param_1 == (QJsonObject *)0x0) {
    this = operator_new(8);
    QJsonObject::QJsonObject(this);
  }
  else {
    this = operator_new(8);
    QJsonObject::QJsonObject(this,param_1);
  }
  return this;
}

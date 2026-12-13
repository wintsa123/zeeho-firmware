// 功能：功能未能确认；可见对 QJsonObject::QJsonObject 的调用。
// 名称：FUN_415a4154
// 地址：0x415a4154
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonObject * FUN_415a4154(QJsonObject *param_1,QJsonObject *param_2)

{
  if (param_2 == (QJsonObject *)0x0) {
    QJsonObject::QJsonObject(param_1);
  }
  else {
    QJsonObject::QJsonObject(param_1,param_2);
  }
  return param_1;
}

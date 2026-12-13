// 功能：功能未能确认；可见对 QJsonArray::QJsonArray 的调用。
// 名称：FUN_415a419a
// 地址：0x415a419a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonArray * FUN_415a419a(QJsonArray *param_1,QJsonArray *param_2)

{
  if (param_2 == (QJsonArray *)0x0) {
    QJsonArray::QJsonArray(param_1);
  }
  else {
    QJsonArray::QJsonArray(param_1,param_2);
  }
  return param_1;
}

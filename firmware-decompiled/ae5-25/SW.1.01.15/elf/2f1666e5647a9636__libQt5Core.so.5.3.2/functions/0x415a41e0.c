// 功能：功能未能确认；可见对 QJsonDocument::QJsonDocument 的调用。
// 名称：FUN_415a41e0
// 地址：0x415a41e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QJsonDocument * FUN_415a41e0(QJsonDocument *param_1,QJsonDocument *param_2)

{
  if (param_2 == (QJsonDocument *)0x0) {
    QJsonDocument::QJsonDocument(param_1);
  }
  else {
    QJsonDocument::QJsonDocument(param_1,param_2);
  }
  return param_1;
}

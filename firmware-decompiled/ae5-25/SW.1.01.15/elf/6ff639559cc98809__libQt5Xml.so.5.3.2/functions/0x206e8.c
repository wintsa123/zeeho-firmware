// 功能：QDomElement：设置 AttributeNS。
// 名称：setAttributeNS
// 地址：0x206e8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setAttributeNS(QString, QString const&, QString const&) */

void QDomElement::setAttributeNS(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  FUN_0002064c();
  return;
}

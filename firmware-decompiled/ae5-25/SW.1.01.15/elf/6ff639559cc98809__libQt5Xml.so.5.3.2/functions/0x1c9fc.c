// 功能：QDomElement：设置 TagName。
// 名称：setTagName
// 地址：0x1c9fc
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::setTagName(QString const&) */

void __thiscall QDomElement::setTagName(QDomElement *this,QString *param_1)

{
  if (*(int *)this == 0) {
    return;
  }
  QString::operator=((QString *)(*(int *)this + 0x1c),param_1);
  return;
}

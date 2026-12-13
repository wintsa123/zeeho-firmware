// 功能：QDomEntityReference：执行赋值操作。
// 名称：operator=
// 地址：0x1ee80
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomEntityReference::TEMPNAMEPLACEHOLDERVALUE(QDomEntityReference const&) */

void __thiscall
QDomEntityReference::operator=(QDomEntityReference *this,QDomEntityReference *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}

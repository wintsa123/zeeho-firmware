// 功能：QDomCDATASection：执行赋值操作。
// 名称：operator=
// 地址：0x1ee74
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCDATASection::TEMPNAMEPLACEHOLDERVALUE(QDomCDATASection const&) */

void __thiscall QDomCDATASection::operator=(QDomCDATASection *this,QDomCDATASection *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}

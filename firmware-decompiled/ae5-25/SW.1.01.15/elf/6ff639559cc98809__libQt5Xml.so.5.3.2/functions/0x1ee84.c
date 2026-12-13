// 功能：QDomProcessingInstruction：执行赋值操作。
// 名称：operator=
// 地址：0x1ee84
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomProcessingInstruction::TEMPNAMEPLACEHOLDERVALUE(QDomProcessingInstruction const&) */

void __thiscall
QDomProcessingInstruction::operator=
          (QDomProcessingInstruction *this,QDomProcessingInstruction *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}

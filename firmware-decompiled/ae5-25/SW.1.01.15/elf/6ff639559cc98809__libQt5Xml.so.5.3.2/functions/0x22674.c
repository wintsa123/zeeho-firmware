// 功能：QXmlSimpleReader：设置 DTDHandler。
// 名称：setDTDHandler
// 地址：0x22674
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setDTDHandler(QXmlDTDHandler*) */

void __thiscall QXmlSimpleReader::setDTDHandler(QXmlSimpleReader *this,QXmlDTDHandler *param_1)

{
  *(QXmlDTDHandler **)(*(int *)(this + 4) + 0x84) = param_1;
  return;
}

// 功能：QXmlStreamWriter：写入 TextElement。
// 名称：writeTextElement
// 地址：0x415d3fd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeTextElement(QString const&, QString const&) */

void QXmlStreamWriter::writeTextElement(QString *param_1,QString *param_2)

{
  writeStartElement((QXmlStreamWriter *)param_1,param_2);
  writeCharacters(param_1);
  writeEndElement();
  return;
}

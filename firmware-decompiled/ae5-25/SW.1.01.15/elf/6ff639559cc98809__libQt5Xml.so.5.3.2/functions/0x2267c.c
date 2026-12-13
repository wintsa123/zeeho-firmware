// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x84) 的值。
// 名称：DTDHandler
// 地址：0x2267c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::DTDHandler() const */

undefined4 __thiscall QXmlSimpleReader::DTDHandler(QXmlSimpleReader *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x84);
}

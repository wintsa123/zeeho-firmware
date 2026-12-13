// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：columnNumber
// 地址：0x232e6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::columnNumber() const */

undefined4 __thiscall QXmlParseException::columnNumber(QXmlParseException *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}

// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：lineNumber
// 地址：0x232ec
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlParseException::lineNumber() const */

undefined4 __thiscall QXmlParseException::lineNumber(QXmlParseException *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}

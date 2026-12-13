// 功能：功能未能确认；可见对 EscapeXml 的调用。
// 名称：EscapeXmlAttribute
// 地址：0xbddc8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::XmlUnitTestResultPrinter::EscapeXmlAttribute(std::__cxx11::string const&) */

XmlUnitTestResultPrinter * __thiscall
testing::internal::XmlUnitTestResultPrinter::EscapeXmlAttribute
          (XmlUnitTestResultPrinter *this,string *param_1)

{
  EscapeXml(this,param_1,true);
  return this;
}

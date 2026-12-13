// 功能：构造 XmlDocument 对象。
// 名称：XmlDocument
// 地址：0x393d24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::XmlDocument(Aws::Utils::Xml::XmlDocument&&) */

XmlDocument * __thiscall
Aws::Utils::Xml::XmlDocument::XmlDocument(XmlDocument *this,XmlDocument *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}

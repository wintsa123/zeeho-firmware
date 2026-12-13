// 功能：析构 XmlDocument 对象。
// 名称：~XmlDocument
// 地址：0x393dec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::~XmlDocument() */

XmlDocument * __thiscall Aws::Utils::Xml::XmlDocument::~XmlDocument(XmlDocument *this)

{
  if (*(int *)this != 0) {
    Delete<Aws::External::tinyxml2::XMLDocument>(*(XMLDocument **)this);
    *(undefined4 *)this = 0;
  }
  return this;
}

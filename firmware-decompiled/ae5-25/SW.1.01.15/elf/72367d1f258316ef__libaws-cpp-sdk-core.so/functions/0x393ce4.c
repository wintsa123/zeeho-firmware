// 功能：构造 XmlDocument 对象。
// 名称：XmlDocument
// 地址：0x393ce4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::XmlDocument(Aws::Utils::Xml::XmlDocument const&) */

XmlDocument * __thiscall
Aws::Utils::Xml::XmlDocument::XmlDocument(XmlDocument *this,XmlDocument *param_1)

{
  *(undefined4 *)this = 0;
  if (*(int *)param_1 == 0) {
    *(undefined4 *)this = 0;
  }
  else {
    InitDoc(this);
    External::tinyxml2::XMLDocument::DeepCopy(*(XMLDocument **)param_1,*(XMLDocument **)this);
  }
  return this;
}

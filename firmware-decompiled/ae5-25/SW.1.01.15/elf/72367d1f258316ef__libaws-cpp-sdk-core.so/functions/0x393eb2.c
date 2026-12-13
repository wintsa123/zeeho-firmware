// 功能：功能未能确认；可见对 External::tinyxml2::XMLDocument::Error 的调用。
// 名称：WasParseSuccessful
// 地址：0x393eb2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlDocument::WasParseSuccessful() const */

byte __thiscall Aws::Utils::Xml::XmlDocument::WasParseSuccessful(XmlDocument *this)

{
  byte bVar1;

  if (*(int *)this == 0) {
    bVar1 = 1;
  }
  else {
    bVar1 = External::tinyxml2::XMLDocument::Error(*(XMLDocument **)this);
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}

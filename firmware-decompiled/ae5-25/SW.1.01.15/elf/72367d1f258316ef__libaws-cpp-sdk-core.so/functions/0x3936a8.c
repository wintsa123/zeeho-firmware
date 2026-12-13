// 功能：功能未能确认；可见对 std::__cxx11::string::string、StringUtils::Replace 的调用。
// 名称：DecodeEscapedXmlText
// 地址：0x3936a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::DecodeEscapedXmlText(std::__cxx11::string const&) */

Xml * __thiscall Aws::Utils::Xml::DecodeEscapedXmlText(Xml *this,string *param_1)

{
  std::__cxx11::string::string((string *)this,param_1);
  StringUtils::Replace((string *)this,"&quot;","\"");
  StringUtils::Replace((string *)this,"&apos;","\'");
  StringUtils::Replace((string *)this,"&lt;","<");
  StringUtils::Replace((string *)this,"&gt;",">");
  StringUtils::Replace((string *)this,"&amp;","&");
  StringUtils::Replace((string *)this,"&#xA;","\n");
  StringUtils::Replace((string *)this,"&#xD;","\r");
  return this;
}

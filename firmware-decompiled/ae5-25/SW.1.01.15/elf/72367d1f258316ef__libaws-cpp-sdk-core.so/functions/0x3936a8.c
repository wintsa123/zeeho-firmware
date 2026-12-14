// 功能：复制输入字符串并依次把 &quot;、&apos;、&lt;、&gt;、&amp; 替换回对应字符，返回反转义文本。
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

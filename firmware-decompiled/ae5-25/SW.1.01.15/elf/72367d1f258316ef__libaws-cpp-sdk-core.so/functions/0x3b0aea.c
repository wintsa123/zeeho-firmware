// 功能：功能未能确认；可见将 1 写入 this 偏移 0x80 处的操作。
// 名称：SetXmlPayload
// 地址：0x3b0aea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::SetXmlPayload(Aws::Utils::Xml::XmlDocument&&) */

void __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::SetXmlPayload
          (AWSError<Aws::Client::CoreErrors> *this,XmlDocument *param_1)

{
  type *ptVar1;

  *(undefined4 *)(this + 0x80) = 1;
  ptVar1 = std::move<Aws::Utils::Xml::XmlDocument&>(param_1);
  Utils::Xml::XmlDocument::operator=((XmlDocument *)(this + 0x84),(XmlDocument *)ptVar1);
  return;
}

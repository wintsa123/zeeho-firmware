// 功能：RequestProgress：执行赋值操作。
// 名称：operator=
// 地址：0x219d72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RequestProgress::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

RequestProgress * __thiscall
Aws::S3::Model::RequestProgress::operator=(RequestProgress *this,XmlNode *param_1)

{
  char cVar1;
  RequestProgress RVar2;
  char *pcVar3;
  char acStack_60 [8];
  XmlNode aXStack_58 [8];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_58,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_60);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      RVar2 = (RequestProgress)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = RVar2;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[1] = (RequestProgress)0x1;
    }
  }
  return this;
}

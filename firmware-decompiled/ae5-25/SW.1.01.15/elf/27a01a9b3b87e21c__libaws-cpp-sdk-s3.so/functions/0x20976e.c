// 功能：PolicyStatus：执行赋值操作。
// 名称：operator=
// 地址：0x20976e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PolicyStatus::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

PolicyStatus * __thiscall
Aws::S3::Model::PolicyStatus::operator=(PolicyStatus *this,XmlNode *param_1)

{
  char cVar1;
  PolicyStatus PVar2;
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
      PVar2 = (PolicyStatus)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = PVar2;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[1] = (PolicyStatus)0x1;
    }
  }
  return this;
}

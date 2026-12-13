// 功能：RestoreStatus：执行赋值操作。
// 名称：operator=
// 地址：0x21b15a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RestoreStatus::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

RestoreStatus * __thiscall
Aws::S3::Model::RestoreStatus::operator=(RestoreStatus *this,XmlNode *param_1)

{
  char cVar1;
  RestoreStatus RVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_c0 [8];
  char acStack_b8 [8];
  XmlNode aXStack_b0 [8];
  string asStack_a8 [24];
  string asStack_90 [24];
  string asStack_78 [24];
  undefined4 local_60;
  undefined4 uStack_5c;
  RestoreStatus local_58;
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_b0,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_b8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_90);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_a8);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      RVar2 = (RestoreStatus)Aws::Utils::StringUtils::ConvertToBool(pcVar3);
      *this = RVar2;
      std::__cxx11::string::~string(asStack_a8);
      std::__cxx11::string::~string(asStack_90);
      std::__cxx11::string::~string(asStack_78);
      this[1] = (RestoreStatus)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_38);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_50);
      uVar4 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_60,uVar4,1);
      *(undefined4 *)(this + 8) = local_60;
      *(undefined4 *)(this + 0xc) = uStack_5c;
      this[0x10] = local_58;
      std::__cxx11::string::~string(asStack_50);
      std::__cxx11::string::~string(asStack_38);
      std::__cxx11::string::~string(asStack_20);
      this[0x18] = (RestoreStatus)0x1;
    }
  }
  return this;
}

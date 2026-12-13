// 功能：SelectParameters：执行赋值操作。
// 名称：operator=
// 地址：0x21f24e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectParameters::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

SelectParameters * __thiscall
Aws::S3::Model::SelectParameters::operator=(SelectParameters *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_cc [8];
  char acStack_c4 [8];
  char acStack_bc [8];
  XmlNode aXStack_b4 [8];
  XmlNode aXStack_ac [8];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_ac,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_b4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      InputSerialization::operator=((InputSerialization *)this,aXStack_b4);
      this[0xac] = (SelectParameters)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_bc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_74);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_8c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_a4,pcVar2,aaStack_44);
      uVar3 = ExpressionTypeMapper::GetExpressionTypeForName(asStack_a4);
      *(undefined4 *)(this + 0xb0) = uVar3;
      std::__cxx11::string::~string(asStack_a4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      std::__cxx11::string::~string(asStack_8c);
      std::__cxx11::string::~string(asStack_74);
      std::__cxx11::string::~string(asStack_5c);
      this[0xb4] = (SelectParameters)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_c4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0xb8),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0xd0] = (SelectParameters)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_cc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      OutputSerialization::operator=((OutputSerialization *)(this + 0xd4),aXStack_cc);
      this[0x170] = (SelectParameters)0x1;
    }
  }
  return this;
}

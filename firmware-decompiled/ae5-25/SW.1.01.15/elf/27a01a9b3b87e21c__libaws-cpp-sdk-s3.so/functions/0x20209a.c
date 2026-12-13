// 功能：MetricsFilter：执行赋值操作。
// 名称：operator=
// 地址：0x20209a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsFilter::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

MetricsFilter * __thiscall
Aws::S3::Model::MetricsFilter::operator=(MetricsFilter *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_98 [8];
  char acStack_90 [8];
  XmlNode aXStack_88 [8];
  char acStack_80 [8];
  XmlNode aXStack_78 [8];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_78,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_80);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_70);
      std::__cxx11::string::operator=((string *)this,asStack_70);
      std::__cxx11::string::~string(asStack_70);
      std::__cxx11::string::~string(asStack_58);
      this[0x18] = (MetricsFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_88);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Tag::operator=((Tag *)(this + 0x1c),aXStack_88);
      this[0x54] = (MetricsFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_90);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x58),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x70] = (MetricsFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_98);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      MetricsAndOperator::operator=((MetricsAndOperator *)(this + 0x74),aXStack_98);
      this[0xbc] = (MetricsFilter)0x1;
    }
  }
  return this;
}

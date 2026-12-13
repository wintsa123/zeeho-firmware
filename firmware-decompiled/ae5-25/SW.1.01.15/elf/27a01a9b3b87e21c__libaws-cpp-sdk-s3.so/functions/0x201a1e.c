// 功能：MetricsAndOperator：执行赋值操作。
// 名称：operator=
// 地址：0x201a1e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsAndOperator::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

MetricsAndOperator * __thiscall
Aws::S3::Model::MetricsAndOperator::operator=(MetricsAndOperator *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_d8 [8];
  char acStack_d0 [8];
  XmlNode aXStack_c8 [8];
  char acStack_c0 [8];
  XmlNode aXStack_b8 [8];
  string asStack_b0 [24];
  string asStack_98 [24];
  Tag aTStack_80 [56];
  XmlNode aXStack_48 [8];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_b8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_b0);
      std::__cxx11::string::operator=((string *)this,asStack_b0);
      std::__cxx11::string::~string(asStack_b0);
      std::__cxx11::string::~string(asStack_98);
      this[0x18] = (MetricsAndOperator)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_c8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_d8,aXStack_c8);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Tag::Tag(aTStack_80,aXStack_d8);
        std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::push_back
                  ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
                   aTStack_80);
        Tag::~Tag(aTStack_80);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_48);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_d8,aXStack_48);
      }
      this[0x28] = (MetricsAndOperator)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_d0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x2c),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x44] = (MetricsAndOperator)0x1;
    }
  }
  return this;
}

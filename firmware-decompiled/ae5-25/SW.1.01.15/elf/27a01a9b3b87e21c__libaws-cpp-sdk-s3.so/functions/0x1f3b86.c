// 功能：IntelligentTieringFilter：执行赋值操作。
// 名称：operator=
// 地址：0x1f3b86
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringFilter::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

IntelligentTieringFilter * __thiscall
Aws::S3::Model::IntelligentTieringFilter::operator=(IntelligentTieringFilter *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_60 [8];
  XmlNode aXStack_58 [8];
  char acStack_50 [8];
  XmlNode aXStack_48 [8];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_48,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_50);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)this,asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x18] = (IntelligentTieringFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_58);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Tag::operator=((Tag *)(this + 0x1c),aXStack_58);
      this[0x54] = (IntelligentTieringFilter)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_60);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      IntelligentTieringAndOperator::operator=
                ((IntelligentTieringAndOperator *)(this + 0x58),aXStack_60);
      this[0x84] = (IntelligentTieringFilter)0x1;
    }
  }
  return this;
}

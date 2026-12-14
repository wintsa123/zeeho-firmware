// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::CSVOutput::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "QuoteFields"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1cfc00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVOutput::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::CSVOutput::AddToNode(XmlNode *param_1)

{
  string asStack_1a4 [8];
  string asStack_19c [8];
  string asStack_194 [8];
  string asStack_18c [8];
  string asStack_184 [8];
  stringstream asStack_17c [208];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  QuoteFieldsMapper aQStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_17c);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"QuoteFields",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_184);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    QuoteFieldsMapper::GetNameForQuoteFields_abi_cxx11_(aQStack_90,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_184);
    std::__cxx11::string::~string((string *)aQStack_90);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"QuoteEscapeCharacter",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_18c);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    Aws::Utils::Xml::XmlNode::SetText(asStack_18c);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"RecordDelimiter",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_194);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Aws::Utils::Xml::XmlNode::SetText(asStack_194);
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"FieldDelimiter",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_19c);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_19c);
  }
  if (param_1[0x74] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"QuoteCharacter",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a4);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1a4);
  }
  std::__cxx11::stringstream::~stringstream(asStack_17c);
  return;
}

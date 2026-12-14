// 功能：实现 SerializePayload[abi:cxx11]：转换、编码或序列化数据；调用 Aws::S3::Model::SelectObjectContentRequest::SerializePayload_abi_cxx11_、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlDocument::CreateWithRootNode、std::__cxx11::string::~string，使用字符串 "SelectObjectCo…
// 名称：SerializePayload[abi:cxx11]
// 地址：0x21e97c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::SelectObjectContentRequest::SerializePayload[abi:cxx11]() const */

undefined4 Aws::S3::Model::SelectObjectContentRequest::SerializePayload_abi_cxx11_(void)

{
  undefined4 in_r0;
  int in_r1;
  string asStack_228 [8];
  string asStack_220 [8];
  string asStack_218 [8];
  string asStack_210 [8];
  string asStack_208 [8];
  string asStack_200 [8];
  stringstream asStack_1f8 [208];
  string asStack_128 [8];
  string asStack_120 [4];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  ExpressionTypeMapper aEStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_11c,"SelectObjectContentRequest",aaStack_104);
  Aws::Utils::Xml::XmlDocument::CreateWithRootNode(asStack_120);
  std::__cxx11::string::~string(asStack_11c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
  Aws::Utils::Xml::XmlDocument::GetRootElement();
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_100,"xmlns",aaStack_e8);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_e4,"http://s3.amazonaws.com/doc/2006-03-01/",aaStack_cc);
  Aws::Utils::Xml::XmlNode::SetAttributeValue(asStack_128,asStack_100);
  std::__cxx11::string::~string(asStack_e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  std::__cxx11::string::~string(asStack_100);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
  std::__cxx11::stringstream::stringstream(asStack_1f8);
  if (*(char *)(in_r1 + 0x128) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"Expression",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_200);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_200);
  }
  if (*(char *)(in_r1 + 0x130) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"ExpressionType",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_208);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    ExpressionTypeMapper::GetNameForExpressionType_abi_cxx11_
              (aEStack_90,*(undefined4 *)(in_r1 + 300));
    Aws::Utils::Xml::XmlNode::SetText(asStack_208);
    std::__cxx11::string::~string((string *)aEStack_90);
  }
  if (*(char *)(in_r1 + 0x133) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"RequestProgress",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_210);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    RequestProgress::AddToNode((XmlNode *)(in_r1 + 0x131));
  }
  if (*(char *)(in_r1 + 0x1e0) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"InputSerialization",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_218);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    InputSerialization::AddToNode((XmlNode *)(in_r1 + 0x134));
  }
  if (*(char *)(in_r1 + 0x280) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"OutputSerialization",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_220);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    OutputSerialization::AddToNode((XmlNode *)(in_r1 + 0x1e4));
  }
  if (*(char *)(in_r1 + 0x2a8) != '\0') {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"ScanRange",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_228);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    ScanRange::AddToNode((XmlNode *)(in_r1 + 0x288));
  }
  Aws::Utils::Xml::XmlDocument::ConvertToString_abi_cxx11_();
  std::__cxx11::stringstream::~stringstream(asStack_1f8);
  Aws::Utils::Xml::XmlDocument::~XmlDocument((XmlDocument *)asStack_120);
  return in_r0;
}

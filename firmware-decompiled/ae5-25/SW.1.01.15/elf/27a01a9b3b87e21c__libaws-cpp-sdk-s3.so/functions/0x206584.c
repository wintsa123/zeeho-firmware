// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ObjectPart::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "PartNumber"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x206584
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectPart::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ObjectPart::AddToNode(XmlNode *param_1)

{
  string asStack_218 [8];
  string asStack_210 [8];
  string asStack_208 [8];
  string asStack_200 [8];
  string asStack_1f8 [8];
  string asStack_1f0 [8];
  stringstream asStack_1e8 [8];
  ostream aoStack_1e0 [200];
  string asStack_118 [24];
  allocator aaStack_100 [4];
  string asStack_fc [24];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1e8);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_118,"PartNumber",aaStack_100);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f0);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    std::ostream::operator<<(aoStack_1e0,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1f0);
    std::__cxx11::string::~string(asStack_fc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"",aaStack_cc);
    std::__cxx11::stringstream::str((string *)asStack_1e8);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  }
  if (param_1[0x10] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"Size",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f8);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    std::ostream::operator<<(aoStack_1e0,*(longlong *)(param_1 + 8));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1f8);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"",aaStack_7c);
    std::__cxx11::stringstream::str((string *)asStack_1e8);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  }
  if (param_1[0x2c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"ChecksumCRC32",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_200);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    Aws::Utils::Xml::XmlNode::SetText(asStack_200);
  }
  if (param_1[0x48] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"ChecksumCRC32C",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_208);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Aws::Utils::Xml::XmlNode::SetText(asStack_208);
  }
  if (param_1[100] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"ChecksumSHA1",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_210);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_210);
  }
  if (param_1[0x80] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"ChecksumSHA256",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_218);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_218);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1e8);
  return;
}

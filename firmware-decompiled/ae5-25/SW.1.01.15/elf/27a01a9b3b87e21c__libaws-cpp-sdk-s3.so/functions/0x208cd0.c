// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Part::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "PartNumber"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x208cd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Part::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Part::AddToNode(XmlNode *param_1)

{
  string asStack_278 [8];
  string asStack_270 [8];
  string asStack_268 [8];
  string asStack_260 [8];
  string asStack_258 [8];
  string asStack_250 [8];
  string asStack_248 [8];
  string asStack_240 [8];
  stringstream asStack_238 [8];
  ostream aoStack_230 [200];
  string asStack_168 [24];
  allocator aaStack_150 [4];
  string asStack_14c [24];
  string asStack_134 [24];
  allocator aaStack_11c [4];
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

  std::__cxx11::stringstream::stringstream(asStack_238);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_168,"PartNumber",aaStack_150);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_240);
    std::__cxx11::string::~string(asStack_168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_150);
    std::ostream::operator<<(aoStack_230,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_240);
    std::__cxx11::string::~string(asStack_14c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_134,"",aaStack_11c);
    std::__cxx11::stringstream::str((string *)asStack_238);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_11c);
  }
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_118,"LastModified",aaStack_100);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_248);
    std::__cxx11::string::~string(asStack_118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_100);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_fc,param_1 + 8,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_248);
    std::__cxx11::string::~string(asStack_fc);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"ETag",aaStack_cc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_250);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_250);
  }
  if (param_1[0x40] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"Size",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_258);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    std::ostream::operator<<(aoStack_230,*(longlong *)(param_1 + 0x38));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_258);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"",aaStack_7c);
    std::__cxx11::stringstream::str((string *)asStack_238);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  }
  if (param_1[0x5c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"ChecksumCRC32",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_260);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    Aws::Utils::Xml::XmlNode::SetText(asStack_260);
  }
  if (param_1[0x78] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"ChecksumCRC32C",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_268);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Aws::Utils::Xml::XmlNode::SetText(asStack_268);
  }
  if (param_1[0x94] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"ChecksumSHA1",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_270);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_270);
  }
  if (param_1[0xb0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"ChecksumSHA256",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_278);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_278);
  }
  std::__cxx11::stringstream::~stringstream(asStack_238);
  return;
}

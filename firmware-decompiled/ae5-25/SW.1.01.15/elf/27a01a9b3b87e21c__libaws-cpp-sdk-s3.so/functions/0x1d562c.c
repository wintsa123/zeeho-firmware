// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::CopyObjectResultDetails::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ETag"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1d562c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResultDetails::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::CopyObjectResultDetails::AddToNode(XmlNode *param_1)

{
  string asStack_1c8 [8];
  string asStack_1c0 [8];
  string asStack_1b8 [8];
  string asStack_1b0 [8];
  string asStack_1a8 [8];
  string asStack_1a0 [8];
  stringstream asStack_198 [208];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_198);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"ETag",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a0);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1a0);
  }
  if (param_1[0x30] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"LastModified",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a8);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_90,param_1 + 0x20,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1a8);
    std::__cxx11::string::~string(asStack_90);
  }
  if (param_1[0x4c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"ChecksumCRC32",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1b0);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1b0);
  }
  if (param_1[0x68] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"ChecksumCRC32C",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1b8);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1b8);
  }
  if (param_1[0x84] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"ChecksumSHA1",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c0);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c0);
  }
  if (param_1[0xa0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"ChecksumSHA256",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c8);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c8);
  }
  std::__cxx11::stringstream::~stringstream(asStack_198);
  return;
}

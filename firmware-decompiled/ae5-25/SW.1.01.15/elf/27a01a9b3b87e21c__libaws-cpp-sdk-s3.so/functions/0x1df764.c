// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Destination::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Bucket"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1df764
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Destination::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Destination::AddToNode(XmlNode *param_1)

{
  string asStack_1ec [8];
  string asStack_1e4 [8];
  string asStack_1dc [8];
  string asStack_1d4 [8];
  string asStack_1cc [8];
  string asStack_1c4 [8];
  string asStack_1bc [8];
  stringstream asStack_1b4 [208];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  StorageClassMapper aSStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1b4);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"Bucket",aaStack_cc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1bc);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1bc);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"Account",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c4);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c4);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"StorageClass",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1cc);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_
              (aSStack_90,*(undefined4 *)(param_1 + 0x38));
    Aws::Utils::Xml::XmlNode::SetText(asStack_1cc);
    std::__cxx11::string::~string((string *)aSStack_90);
  }
  if (param_1[0x48] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"AccessControlTranslation",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d4);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    AccessControlTranslation::AddToNode(param_1 + 0x40);
  }
  if (param_1[0x68] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"EncryptionConfiguration",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1dc);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    EncryptionConfiguration::AddToNode(param_1 + 0x4c);
  }
  if (param_1[0x80] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"ReplicationTime",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e4);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    ReplicationTime::AddToNode(param_1 + 0x6c);
  }
  if (param_1[0x98] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"Metrics",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1ec);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Metrics::AddToNode(param_1 + 0x84);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b4);
  return;
}

// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Rule::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Expiration"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x21bb5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Rule::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Rule::AddToNode(XmlNode *param_1)

{
  string asStack_210 [8];
  string asStack_208 [8];
  string asStack_200 [8];
  string asStack_1f8 [8];
  string asStack_1f0 [8];
  string asStack_1e8 [8];
  string asStack_1e0 [8];
  string asStack_1d8 [8];
  stringstream asStack_1d0 [208];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  ExpirationStatusMapper aEStack_90 [24];
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1d0);
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_100,"Expiration",aaStack_e8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d8);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    LifecycleExpiration::AddToNode(param_1);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e4,"ID",aaStack_cc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e0);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e0);
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"Prefix",aaStack_b0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e8);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e8);
  }
  if (param_1[0x60] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"Status",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f0);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    ExpirationStatusMapper::GetNameForExpirationStatus_abi_cxx11_
              (aEStack_90,*(undefined4 *)(param_1 + 0x5c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_1f0);
    std::__cxx11::string::~string((string *)aEStack_90);
  }
  if (param_1[0x90] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_78,"Transition",aaStack_60);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f8);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
    Transition::AddToNode(param_1 + 0x68);
  }
  if (param_1[0xac] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"NoncurrentVersionTransition",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_200);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    NoncurrentVersionTransition::AddToNode(param_1 + 0x94);
  }
  if (param_1[0xc0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"NoncurrentVersionExpiration",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_208);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    NoncurrentVersionExpiration::AddToNode(param_1 + 0xb0);
  }
  if (param_1[0xcc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"AbortIncompleteMultipartUpload",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_210);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    AbortIncompleteMultipartUpload::AddToNode(param_1 + 0xc4);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1d0);
  return;
}

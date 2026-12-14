// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::InvalidObjectState::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "StorageClass"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1f4160
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InvalidObjectState::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::InvalidObjectState::AddToNode(XmlNode *param_1)

{
  string asStack_150 [8];
  string asStack_148 [8];
  stringstream asStack_140 [208];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  StorageClassMapper aSStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  IntelligentTieringAccessTierMapper aIStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_140);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"StorageClass",aaStack_58);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_148);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_(aSStack_54,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_148);
    std::__cxx11::string::~string((string *)aSStack_54);
  }
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"AccessTier",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_150);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    IntelligentTieringAccessTierMapper::GetNameForIntelligentTieringAccessTier_abi_cxx11_
              (aIStack_20,*(undefined4 *)(param_1 + 8));
    Aws::Utils::Xml::XmlNode::SetText(asStack_150);
    std::__cxx11::string::~string((string *)aIStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_140);
  return;
}

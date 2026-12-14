// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::MultipartUpload::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "UploadId"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x202a60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MultipartUpload::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::MultipartUpload::AddToNode(XmlNode *param_1)

{
  string asStack_21c [8];
  string asStack_214 [8];
  string asStack_20c [8];
  string asStack_204 [8];
  string asStack_1fc [8];
  string asStack_1f4 [8];
  string asStack_1ec [8];
  stringstream asStack_1e4 [208];
  string asStack_114 [24];
  allocator aaStack_fc [4];
  string asStack_f8 [24];
  allocator aaStack_e0 [4];
  string asStack_dc [24];
  allocator aaStack_c4 [4];
  string asStack_c0 [24];
  string asStack_a8 [24];
  allocator aaStack_90 [4];
  StorageClassMapper aSStack_8c [24];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  ChecksumAlgorithmMapper aCStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_1e4);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_114,"UploadId",aaStack_fc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1ec);
    std::__cxx11::string::~string(asStack_114);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_fc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1ec);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f8,"Key",aaStack_e0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f4);
    std::__cxx11::string::~string(asStack_f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1f4);
  }
  if (param_1[0x48] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_dc,"Initiated",aaStack_c4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1fc);
    std::__cxx11::string::~string(asStack_dc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c4);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_c0,param_1 + 0x38,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1fc);
    std::__cxx11::string::~string(asStack_c0);
  }
  if (param_1[0x50] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a8,"StorageClass",aaStack_90);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_204);
    std::__cxx11::string::~string(asStack_a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90);
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_
              (aSStack_8c,*(undefined4 *)(param_1 + 0x4c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_204);
    std::__cxx11::string::~string((string *)aSStack_8c);
  }
  if (param_1[0x8c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"Owner",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_20c);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    Owner::AddToNode(param_1 + 0x54);
  }
  if (param_1[200] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"Initiator",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_214);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    Initiator::AddToNode(param_1 + 0x90);
  }
  if (param_1[0xd0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"ChecksumAlgorithm",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_21c);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              (aCStack_20,*(undefined4 *)(param_1 + 0xcc));
    Aws::Utils::Xml::XmlNode::SetText(asStack_21c);
    std::__cxx11::string::~string((string *)aCStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1e4);
  return;
}

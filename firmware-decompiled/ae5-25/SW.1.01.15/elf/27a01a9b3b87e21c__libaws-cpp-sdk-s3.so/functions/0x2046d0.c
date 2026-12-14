// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Object::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Key"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x2046d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Object::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Object::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_2a8 [8];
  string asStack_2a0 [8];
  string asStack_298 [8];
  string asStack_290 [8];
  string asStack_288 [8];
  undefined4 local_280;
  undefined4 local_27c;
  string asStack_278 [8];
  string asStack_270 [8];
  string asStack_268 [8];
  string asStack_260 [8];
  stringstream asStack_258 [8];
  ostream aoStack_250 [200];
  string asStack_188 [24];
  allocator aaStack_170 [4];
  string asStack_16c [24];
  allocator aaStack_154 [4];
  string asStack_150 [24];
  string asStack_138 [24];
  allocator aaStack_120 [4];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  ChecksumAlgorithmMapper aCStack_e4 [24];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  ObjectStorageClassMapper aOStack_60 [24];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  undefined4 *local_10;
  vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
  *local_c;

  std::__cxx11::stringstream::stringstream(asStack_258);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_188,"Key",aaStack_170);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_260);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
    Aws::Utils::Xml::XmlNode::SetText(asStack_260);
  }
  if (param_1[0x30] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_16c,"LastModified",aaStack_154);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_268);
    std::__cxx11::string::~string(asStack_16c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_154);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_150,param_1 + 0x20,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_268);
    std::__cxx11::string::~string(asStack_150);
  }
  if (param_1[0x4c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_138,"ETag",aaStack_120);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_270);
    std::__cxx11::string::~string(asStack_138);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_120);
    Aws::Utils::Xml::XmlNode::SetText(asStack_270);
  }
  if (param_1[0x5c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_11c,"ChecksumAlgorithm",aaStack_104);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_278);
    std::__cxx11::string::~string(asStack_11c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
    local_c = (vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
               *)(param_1 + 0x50);
    local_27c = std::
                vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                ::begin(local_c);
    local_280 = std::
                vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_27c,(__normal_iterator *)&local_280),
          bVar1) {
      local_10 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                              *)&local_27c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_100,"ChecksumAlgorithm",aaStack_e8);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_288);
      std::__cxx11::string::~string(asStack_100);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
      ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_(aCStack_e4,*local_10);
      Aws::Utils::Xml::XmlNode::SetText(asStack_288);
      std::__cxx11::string::~string((string *)aCStack_e4);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
      ::operator++((__normal_iterator<Aws::S3::Model::ChecksumAlgorithm_const*,std::vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>>
                    *)&local_27c);
    }
  }
  if (param_1[0x68] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"Size",aaStack_b4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_290);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    std::ostream::operator<<(aoStack_250,*(longlong *)(param_1 + 0x60));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_290);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"",aaStack_80);
    std::__cxx11::stringstream::str((string *)asStack_258);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
  }
  if (param_1[0x70] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"StorageClass",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_298);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    ObjectStorageClassMapper::GetNameForObjectStorageClass_abi_cxx11_
              (aOStack_60,*(undefined4 *)(param_1 + 0x6c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_298);
    std::__cxx11::string::~string((string *)aOStack_60);
  }
  if (param_1[0xac] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"Owner",aaStack_30);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2a0);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    Owner::AddToNode(param_1 + 0x74);
  }
  if (param_1[0xd0] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"RestoreStatus",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2a8);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    RestoreStatus::AddToNode(param_1 + 0xb0);
  }
  std::__cxx11::stringstream::~stringstream(asStack_258);
  return;
}

// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::S3Location::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "BucketName"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x21c6e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3Location::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::S3Location::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_290 [8];
  string asStack_288 [8];
  undefined4 local_280;
  undefined4 local_27c;
  string asStack_278 [8];
  string asStack_270 [8];
  string asStack_268 [8];
  undefined4 local_260;
  undefined4 local_25c;
  string asStack_258 [8];
  string asStack_250 [8];
  string asStack_248 [8];
  string asStack_240 [8];
  string asStack_238 [8];
  stringstream asStack_230 [208];
  string asStack_160 [24];
  allocator aaStack_148 [4];
  string asStack_144 [24];
  allocator aaStack_12c [4];
  string asStack_128 [24];
  allocator aaStack_110 [4];
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  ObjectCannedACLMapper aOStack_f0 [24];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  StorageClassMapper aSStack_30 [24];
  XmlNode *local_18;
  vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *local_14;
  XmlNode *local_10;
  vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_230);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_160,"BucketName",aaStack_148);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_238);
    std::__cxx11::string::~string(asStack_160);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_148);
    Aws::Utils::Xml::XmlNode::SetText(asStack_238);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_144,"Prefix",aaStack_12c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_240);
    std::__cxx11::string::~string(asStack_144);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_12c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_240);
  }
  if (param_1[0x78] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_128,"Encryption",aaStack_110);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_248);
    std::__cxx11::string::~string(asStack_128);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_110);
    Encryption::AddToNode(param_1 + 0x38);
  }
  if (param_1[0x80] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_10c,"CannedACL",aaStack_f4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_250);
    std::__cxx11::string::~string(asStack_10c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
    ObjectCannedACLMapper::GetNameForObjectCannedACL_abi_cxx11_
              (aOStack_f0,*(undefined4 *)(param_1 + 0x7c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_250);
    std::__cxx11::string::~string((string *)aOStack_f0);
  }
  if (param_1[0x90] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d8,"AccessControlList",aaStack_c0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_258);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
    local_c = (vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)
              (param_1 + 0x84);
    local_25c = std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::begin
                          (local_c);
    local_260 = std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::end
                          (local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_25c,(__normal_iterator *)&local_260),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                              *)&local_25c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_bc,"Grant",aaStack_a4);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_268);
      std::__cxx11::string::~string(asStack_bc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
      Grant::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Grant_const*,std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>>
                    *)&local_25c);
    }
  }
  if (param_1[0xa4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a0,"Tagging",aaStack_88);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_270);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
    Tagging::AddToNode(param_1 + 0x94);
  }
  if (param_1[0xb4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"UserMetadata",aaStack_6c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_278);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    local_14 = (vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
                *)(param_1 + 0xa8);
    local_27c = std::
                vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
                ::begin(local_14);
    local_280 = std::
                vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
                ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_27c,(__normal_iterator *)&local_280),
          bVar1) {
      local_18 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
                              *)&local_27c);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_68,"MetadataEntry",aaStack_50);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_288);
      std::__cxx11::string::~string(asStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      MetadataEntry::AddToNode(local_18);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
      ::operator++((__normal_iterator<Aws::S3::Model::MetadataEntry_const*,std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>>
                    *)&local_27c);
    }
  }
  if (param_1[0xbc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4c,"StorageClass",aaStack_34);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_290);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    StorageClassMapper::GetNameForStorageClass_abi_cxx11_
              (aSStack_30,*(undefined4 *)(param_1 + 0xb8));
    Aws::Utils::Xml::XmlNode::SetText(asStack_290);
    std::__cxx11::string::~string((string *)aSStack_30);
  }
  std::__cxx11::stringstream::~stringstream(asStack_230);
  return;
}

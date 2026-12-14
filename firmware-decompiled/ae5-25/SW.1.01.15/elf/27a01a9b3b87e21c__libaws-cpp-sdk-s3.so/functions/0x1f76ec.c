// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::LifecycleRule::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Expiration"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1f76ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRule::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::LifecycleRule::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_230 [8];
  string asStack_228 [8];
  string asStack_220 [8];
  undefined4 local_218;
  undefined4 local_214;
  string asStack_210 [8];
  undefined4 local_208;
  undefined4 local_204;
  string asStack_200 [8];
  string asStack_1f8 [8];
  string asStack_1f0 [8];
  string asStack_1e8 [8];
  stringstream asStack_1e0 [208];
  string asStack_110 [24];
  allocator aaStack_f8 [4];
  string asStack_f4 [24];
  allocator aaStack_dc [4];
  string asStack_d8 [24];
  allocator aaStack_c0 [4];
  string asStack_bc [24];
  allocator aaStack_a4 [4];
  ExpirationStatusMapper aEStack_a0 [24];
  string asStack_88 [24];
  allocator aaStack_70 [4];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  XmlNode *local_18;
  vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
  *local_14;
  XmlNode *local_10;
  vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_1e0);
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_110,"Expiration",aaStack_f8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e8);
    std::__cxx11::string::~string(asStack_110);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f8);
    LifecycleExpiration::AddToNode(param_1);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f4,"ID",aaStack_dc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f0);
    std::__cxx11::string::~string(asStack_f4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_dc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1f0);
  }
  if (param_1[0x110] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d8,"Filter",aaStack_c0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1f8);
    std::__cxx11::string::~string(asStack_d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c0);
    LifecycleRuleFilter::AddToNode(param_1 + 0x40);
  }
  if (param_1[0x118] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_bc,"Status",aaStack_a4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_200);
    std::__cxx11::string::~string(asStack_bc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a4);
    ExpirationStatusMapper::GetNameForExpirationStatus_abi_cxx11_
              (aEStack_a0,*(undefined4 *)(param_1 + 0x114));
    Aws::Utils::Xml::XmlNode::SetText(asStack_200);
    std::__cxx11::string::~string((string *)aEStack_a0);
  }
  if (param_1[0x128] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
              (param_1 + 0x11c);
    local_204 = std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::
                begin(local_c);
    local_208 = std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::
                end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_204,(__normal_iterator *)&local_208),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
                              *)&local_204);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_88,"Transition",aaStack_70);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_210);
      std::__cxx11::string::~string(asStack_88);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_70);
      Transition::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Transition_const*,std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>>
                    *)&local_204);
    }
  }
  if (param_1[0x138] != (XmlNode)0x0) {
    local_14 = (vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                *)(param_1 + 300);
    local_214 = std::
                vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                ::begin(local_14);
    local_218 = std::
                vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_214,(__normal_iterator *)&local_218),
          bVar1) {
      local_18 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
                              *)&local_214);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_6c,"NoncurrentVersionTransition",aaStack_54);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_220);
      std::__cxx11::string::~string(asStack_6c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
      NoncurrentVersionTransition::AddToNode(local_18);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
      ::operator++((__normal_iterator<Aws::S3::Model::NoncurrentVersionTransition_const*,std::vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>>
                    *)&local_214);
    }
  }
  if (param_1[0x14c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"NoncurrentVersionExpiration",aaStack_38);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_228);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
    NoncurrentVersionExpiration::AddToNode(param_1 + 0x13c);
  }
  if (param_1[0x158] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"AbortIncompleteMultipartUpload",aaStack_1c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_230);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    AbortIncompleteMultipartUpload::AddToNode(param_1 + 0x150);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1e0);
  return;
}

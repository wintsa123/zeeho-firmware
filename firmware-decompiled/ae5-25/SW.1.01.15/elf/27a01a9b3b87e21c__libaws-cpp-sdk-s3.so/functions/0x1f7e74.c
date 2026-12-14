// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::LifecycleRuleAndOperator::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Prefix"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1f7e74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleAndOperator::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::LifecycleRuleAndOperator::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_1e0 [8];
  string asStack_1d8 [8];
  string asStack_1d0 [8];
  undefined4 local_1c8;
  undefined4 local_1c4;
  string asStack_1c0 [8];
  stringstream asStack_1b8 [8];
  ostream aoStack_1b0 [200];
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  string asStack_cc [24];
  allocator aaStack_b4 [4];
  string asStack_b0 [24];
  allocator aaStack_98 [4];
  string asStack_94 [24];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_1b8);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e8,"Prefix",aaStack_d0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c0);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c0);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(param_1 + 0x1c);
    local_1c4 = std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::begin(local_c)
    ;
    local_1c8 = std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_1c4,(__normal_iterator *)&local_1c8),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                              *)&local_1c4);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_cc,"Tag",aaStack_b4);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d0);
      std::__cxx11::string::~string(asStack_cc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
      Tag::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                    *)&local_1c4);
    }
  }
  if (param_1[0x38] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"ObjectSizeGreaterThan",aaStack_98);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d8);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    std::ostream::operator<<(aoStack_1b0,*(longlong *)(param_1 + 0x30));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d8);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"",aaStack_64);
    std::__cxx11::stringstream::str((string *)asStack_1b8);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  if (param_1[0x48] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"ObjectSizeLessThan",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e0);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    std::ostream::operator<<(aoStack_1b0,*(longlong *)(param_1 + 0x40));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e0);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_1b8);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b8);
  return;
}

// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::MetricsAndOperator::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Prefix"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x201bf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsAndOperator::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::MetricsAndOperator::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_154 [8];
  string asStack_14c [8];
  undefined4 local_144;
  undefined4 local_140;
  string asStack_13c [8];
  stringstream asStack_134 [208];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_134);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_64,"Prefix",aaStack_4c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_13c);
    std::__cxx11::string::~string(asStack_64);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_13c);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    local_c = (vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(param_1 + 0x1c);
    local_140 = std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::begin(local_c)
    ;
    local_144 = std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_140,(__normal_iterator *)&local_144),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                              *)&local_140);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_48,"Tag",aaStack_30);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_14c);
      std::__cxx11::string::~string(asStack_48);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      Tag::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
      ::operator++((__normal_iterator<Aws::S3::Model::Tag_const*,std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>>
                    *)&local_140);
    }
  }
  if (param_1[0x44] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"AccessPointArn",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_154);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    Aws::Utils::Xml::XmlNode::SetText(asStack_154);
  }
  std::__cxx11::stringstream::~stringstream(asStack_134);
  return;
}

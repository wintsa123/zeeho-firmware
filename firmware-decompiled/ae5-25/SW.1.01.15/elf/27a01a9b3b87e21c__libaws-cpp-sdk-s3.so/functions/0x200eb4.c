// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::LoggingEnabled::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "TargetBucket"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x200eb4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LoggingEnabled::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::LoggingEnabled::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  string asStack_19c [8];
  string asStack_194 [8];
  string asStack_18c [8];
  undefined4 local_184;
  undefined4 local_180;
  string asStack_17c [8];
  string asStack_174 [8];
  stringstream asStack_16c [208];
  string asStack_9c [24];
  allocator aaStack_84 [4];
  string asStack_80 [24];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [4];
  XmlNode *local_10;
  vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *local_c;

  std::__cxx11::stringstream::stringstream(asStack_16c);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"TargetBucket",aaStack_84);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_174);
    std::__cxx11::string::~string(asStack_9c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_84);
    Aws::Utils::Xml::XmlNode::SetText(asStack_174);
  }
  if (param_1[0x28] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_80,"TargetGrants",aaStack_68);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_17c);
    std::__cxx11::string::~string(asStack_80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
    local_c = (vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *)
              (param_1 + 0x1c);
    local_180 = std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
                ::begin(local_c);
    local_184 = std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>
                ::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_180,(__normal_iterator *)&local_184),
          bVar1) {
      local_10 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
                              *)&local_180);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_64,"Grant",aaStack_4c);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_18c);
      std::__cxx11::string::~string(asStack_64);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
      TargetGrant::AddToNode(local_10);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
      ::operator++((__normal_iterator<Aws::S3::Model::TargetGrant_const*,std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>>
                    *)&local_180);
    }
  }
  if (param_1[0x44] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"TargetPrefix",aaStack_30);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_194);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
    Aws::Utils::Xml::XmlNode::SetText(asStack_194);
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"TargetObjectKeyFormat",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_19c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    TargetObjectKeyFormat::AddToNode(param_1 + 0x48);
  }
  std::__cxx11::stringstream::~stringstream(asStack_16c);
  return;
}

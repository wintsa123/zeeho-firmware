// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Delete::AddToNode、std::__cxx11::stringstream::stringstream、begin、end、allocator，使用字符串 "Object"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1d9748
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Delete::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::Delete::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  ostream *this;
  string asStack_16c [8];
  string asStack_164 [8];
  undefined4 local_15c;
  undefined4 local_158;
  stringstream asStack_154 [8];
  ostream aoStack_14c [200];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  string asStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  XmlNode *local_18;
  vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_154);
  if (param_1[0xc] != (XmlNode)0x0) {
    local_14 = (vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                *)param_1;
    local_158 = std::
                vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                ::begin((vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                         *)param_1);
    local_15c = std::
                vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_158,(__normal_iterator *)&local_15c),
          bVar1) {
      local_18 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
                              *)&local_158);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_84,"Object",aaStack_6c);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_164);
      std::__cxx11::string::~string(asStack_84);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
      ObjectIdentifier::AddToNode(local_18);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
      ::operator++((__normal_iterator<Aws::S3::Model::ObjectIdentifier_const*,std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>>
                    *)&local_158);
    }
  }
  if (param_1[0xe] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_68,"Quiet",aaStack_50);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_16c);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    this = (ostream *)std::ostream::operator<<(aoStack_14c,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0xd]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_16c);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"",aaStack_1c);
    std::__cxx11::stringstream::str((string *)asStack_154);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  std::__cxx11::stringstream::~stringstream(asStack_154);
  return;
}

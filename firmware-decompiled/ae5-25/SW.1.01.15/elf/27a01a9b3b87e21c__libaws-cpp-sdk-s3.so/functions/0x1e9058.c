// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::GetObjectAttributesParts::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "PartsCount"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1e9058
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectAttributesParts::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::GetObjectAttributesParts::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  ostream *this;
  string asStack_2cc [8];
  undefined4 local_2c4;
  undefined4 local_2c0;
  string asStack_2bc [8];
  string asStack_2b4 [8];
  string asStack_2ac [8];
  string asStack_2a4 [8];
  string asStack_29c [8];
  stringstream asStack_294 [8];
  ostream aoStack_28c [200];
  string asStack_1c4 [24];
  allocator aaStack_1ac [4];
  string asStack_1a8 [24];
  string asStack_190 [24];
  allocator aaStack_178 [4];
  string asStack_174 [24];
  allocator aaStack_15c [4];
  string asStack_158 [24];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [24];
  allocator aaStack_10c [4];
  string asStack_108 [24];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  string asStack_a0 [24];
  allocator aaStack_88 [4];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  XmlNode *local_18;
  vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *local_14;

  std::__cxx11::stringstream::stringstream(asStack_294);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1c4,"PartsCount",aaStack_1ac);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_29c);
    std::__cxx11::string::~string(asStack_1c4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1ac);
    std::ostream::operator<<(aoStack_28c,*(int *)param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_29c);
    std::__cxx11::string::~string(asStack_1a8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_190,"",aaStack_178);
    std::__cxx11::stringstream::str((string *)asStack_294);
    std::__cxx11::string::~string(asStack_190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_178);
  }
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_174,"PartNumberMarker",aaStack_15c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2a4);
    std::__cxx11::string::~string(asStack_174);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_15c);
    std::ostream::operator<<(aoStack_28c,*(int *)(param_1 + 8));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_2a4);
    std::__cxx11::string::~string(asStack_158);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_140,"",aaStack_128);
    std::__cxx11::stringstream::str((string *)asStack_294);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
  }
  if (param_1[0x14] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_124,"NextPartNumberMarker",aaStack_10c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2ac);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10c);
    std::ostream::operator<<(aoStack_28c,*(int *)(param_1 + 0x10));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_2ac);
    std::__cxx11::string::~string(asStack_108);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,"",aaStack_d8);
    std::__cxx11::stringstream::str((string *)asStack_294);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
  }
  if (param_1[0x1c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d4,"MaxParts",aaStack_bc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2b4);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
    std::ostream::operator<<(aoStack_28c,*(int *)(param_1 + 0x18));
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_2b4);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_a0,"",aaStack_88);
    std::__cxx11::stringstream::str((string *)asStack_294);
    std::__cxx11::string::~string(asStack_a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_88);
  }
  if (param_1[0x1e] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"IsTruncated",aaStack_6c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2bc);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    this = (ostream *)std::ostream::operator<<(aoStack_28c,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x1d]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_2bc);
    std::__cxx11::string::~string(asStack_68);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"",aaStack_38);
    std::__cxx11::stringstream::str((string *)asStack_294);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  if (param_1[0x2c] != (XmlNode)0x0) {
    local_14 = (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
               (param_1 + 0x20);
    local_2c0 = std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::
                begin(local_14);
    local_2c4 = std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::
                end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_2c0,(__normal_iterator *)&local_2c4),
          bVar1) {
      local_18 = (XmlNode *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
                              *)&local_2c0);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_34,"Part",aaStack_1c);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_2cc);
      std::__cxx11::string::~string(asStack_34);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
      ObjectPart::AddToNode(local_18);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
      ::operator++((__normal_iterator<Aws::S3::Model::ObjectPart_const*,std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>>
                    *)&local_2c0);
    }
  }
  std::__cxx11::stringstream::~stringstream(asStack_294);
  return;
}

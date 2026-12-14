// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::InventoryConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Destination"，根据条件分支处理，包含循环遍历。
// 名称：AddToNode
// 地址：0x1f47a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::InventoryConfiguration::AddToNode(XmlNode *param_1)

{
  bool bVar1;
  ostream *this;
  string asStack_274 [8];
  string asStack_26c [8];
  undefined4 local_264;
  undefined4 local_260;
  string asStack_25c [8];
  string asStack_254 [8];
  string asStack_24c [8];
  string asStack_244 [8];
  string asStack_23c [8];
  string asStack_234 [8];
  stringstream asStack_22c [8];
  ostream aoStack_224 [200];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  string asStack_140 [24];
  allocator aaStack_128 [4];
  string asStack_124 [24];
  string asStack_10c [24];
  allocator aaStack_f4 [4];
  string asStack_f0 [24];
  allocator aaStack_d8 [4];
  string asStack_d4 [24];
  allocator aaStack_bc [4];
  string asStack_b8 [24];
  allocator aaStack_a0 [4];
  InventoryIncludedObjectVersionsMapper aIStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  string asStack_68 [24];
  allocator aaStack_50 [4];
  InventoryOptionalFieldMapper aIStack_4c [24];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  undefined4 *local_18;
  vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_22c);
  if (param_1[0x88] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_15c,"Destination",aaStack_144);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_234);
    std::__cxx11::string::~string(asStack_15c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
    InventoryDestination::AddToNode(param_1);
  }
  if (param_1[0x8a] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_140,"IsEnabled",aaStack_128);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_23c);
    std::__cxx11::string::~string(asStack_140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_128);
    this = (ostream *)std::ostream::operator<<(aoStack_224,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x89]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_23c);
    std::__cxx11::string::~string(asStack_124);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_10c,"",aaStack_f4);
    std::__cxx11::stringstream::str((string *)asStack_22c);
    std::__cxx11::string::~string(asStack_10c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_f4);
  }
  if (param_1[0xa8] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_f0,"Filter",aaStack_d8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_244);
    std::__cxx11::string::~string(asStack_f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d8);
    InventoryFilter::AddToNode(param_1 + 0x8c);
  }
  if (param_1[0xc4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_d4,"Id",aaStack_bc);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_24c);
    std::__cxx11::string::~string(asStack_d4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_bc);
    Aws::Utils::Xml::XmlNode::SetText(asStack_24c);
  }
  if (param_1[0xcc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b8,"IncludedObjectVersions",aaStack_a0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_254);
    std::__cxx11::string::~string(asStack_b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_a0);
    InventoryIncludedObjectVersionsMapper::GetNameForInventoryIncludedObjectVersions_abi_cxx11_
              (aIStack_9c,*(undefined4 *)(param_1 + 200));
    Aws::Utils::Xml::XmlNode::SetText(asStack_254);
    std::__cxx11::string::~string((string *)aIStack_9c);
  }
  if (param_1[0xdc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"OptionalFields",aaStack_6c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_25c);
    std::__cxx11::string::~string(asStack_84);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
    local_14 = (vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                *)(param_1 + 0xd0);
    local_260 = std::
                vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                ::begin(local_14);
    local_264 = std::
                vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_260,(__normal_iterator *)&local_264),
          bVar1) {
      local_18 = (undefined4 *)
                 __gnu_cxx::
                 __normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
                 ::operator*((__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
                              *)&local_260);
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_68,"Field",aaStack_50);
      Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_26c);
      std::__cxx11::string::~string(asStack_68);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
      InventoryOptionalFieldMapper::GetNameForInventoryOptionalField_abi_cxx11_
                (aIStack_4c,*local_18);
      Aws::Utils::Xml::XmlNode::SetText(asStack_26c);
      std::__cxx11::string::~string((string *)aIStack_4c);
      __gnu_cxx::
      __normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
      ::operator++((__normal_iterator<Aws::S3::Model::InventoryOptionalField_const*,std::vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>>
                    *)&local_260);
    }
  }
  if (param_1[0xe8] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,"Schedule",aaStack_1c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_274);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    InventorySchedule::AddToNode(param_1 + 0xe0);
  }
  std::__cxx11::stringstream::~stringstream(asStack_22c);
  return;
}

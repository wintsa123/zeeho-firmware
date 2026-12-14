// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::DeleteMarkerEntry::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Owner"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1dcc0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeleteMarkerEntry::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::DeleteMarkerEntry::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_1e0 [8];
  string asStack_1d8 [8];
  string asStack_1d0 [8];
  string asStack_1c8 [8];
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
  allocator aaStack_7c [4];
  string asStack_78 [24];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  allocator aaStack_2c [4];
  string asStack_28 [28];

  std::__cxx11::stringstream::stringstream(asStack_1b8);
  if (param_1[0x38] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_e8,"Owner",aaStack_d0);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c0);
    std::__cxx11::string::~string(asStack_e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
    Owner::AddToNode(param_1);
  }
  if (param_1[0x54] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"Key",aaStack_b4);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c8);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c8);
  }
  if (param_1[0x70] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"VersionId",aaStack_98);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d0);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d0);
  }
  if (param_1[0x72] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_94,"IsLatest",aaStack_7c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d8);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
    this = (ostream *)std::ostream::operator<<(aoStack_1b0,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x71]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d8);
    std::__cxx11::string::~string(asStack_78);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"",aaStack_48);
    std::__cxx11::stringstream::str((string *)asStack_1b8);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
  }
  if (param_1[0x88] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_44,"LastModified",aaStack_2c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1e0);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_2c);
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_28,param_1 + 0x78,1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1e0);
    std::__cxx11::string::~string(asStack_28);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b8);
  return;
}

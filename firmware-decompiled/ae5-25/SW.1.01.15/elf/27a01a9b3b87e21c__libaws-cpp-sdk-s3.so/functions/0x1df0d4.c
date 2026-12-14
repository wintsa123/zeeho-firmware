// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::DeletedObject::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Key"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1df0d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::DeletedObject::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::DeletedObject::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_1a4 [8];
  string asStack_19c [8];
  string asStack_194 [8];
  string asStack_18c [8];
  stringstream asStack_184 [8];
  ostream aoStack_17c [200];
  string asStack_b4 [24];
  allocator aaStack_9c [4];
  string asStack_98 [24];
  allocator aaStack_80 [4];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_184);
  if (param_1[0x18] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"Key",aaStack_9c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_18c);
    std::__cxx11::string::~string(asStack_b4);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_18c);
  }
  if (param_1[0x34] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_98,"VersionId",aaStack_80);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_194);
    std::__cxx11::string::~string(asStack_98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_80);
    Aws::Utils::Xml::XmlNode::SetText(asStack_194);
  }
  if (param_1[0x36] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"DeleteMarker",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_19c);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    this = (ostream *)std::ostream::operator<<(aoStack_17c,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x35]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_19c);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_48,"",aaStack_30);
    std::__cxx11::stringstream::str((string *)asStack_184);
    std::__cxx11::string::~string(asStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  }
  if (param_1[0x50] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"DeleteMarkerVersionId",aaStack_14);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1a4);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1a4);
  }
  std::__cxx11::stringstream::~stringstream(asStack_184);
  return;
}

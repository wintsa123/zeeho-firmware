// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::ServerSideEncryptionRule::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "ApplyServerSideEncryptionByDefault"，根据条件分支处理，返…
// 名称：AddToNode
// 地址：0x21fe14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionRule::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::ServerSideEncryptionRule::AddToNode(XmlNode *param_1)

{
  ostream *this;
  string asStack_15c [8];
  string asStack_154 [8];
  stringstream asStack_14c [8];
  ostream aoStack_144 [200];
  string asStack_7c [24];
  allocator aaStack_64 [4];
  string asStack_60 [24];
  allocator aaStack_48 [4];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_14c);
  if (param_1[0x24] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"ApplyServerSideEncryptionByDefault",aaStack_64);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_154);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
    ServerSideEncryptionByDefault::AddToNode(param_1);
  }
  if (param_1[0x26] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"BucketKeyEnabled",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_15c);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    this = (ostream *)std::ostream::operator<<(aoStack_144,std::boolalpha);
    std::ostream::operator<<(this,(bool)param_1[0x25]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_15c);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_14c);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_14c);
  return;
}

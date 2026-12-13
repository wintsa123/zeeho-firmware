// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、allocator 的调用。
// 名称：AddToNode
// 地址：0x203e10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NotificationConfigurationDeprecated::AddToNode(Aws::Utils::Xml::XmlNode&) const
    */

void Aws::S3::Model::NotificationConfigurationDeprecated::AddToNode(XmlNode *param_1)

{
  string asStack_144 [8];
  string asStack_13c [8];
  string asStack_134 [8];
  stringstream asStack_12c [208];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_12c);
  if (param_1[0x48] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"TopicConfiguration",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_134);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    TopicConfigurationDeprecated::AddToNode(param_1);
  }
  if (param_1[0x94] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"QueueConfiguration",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_13c);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    QueueConfigurationDeprecated::AddToNode(param_1 + 0x4c);
  }
  if (param_1[0xfc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"CloudFunctionConfiguration",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_144);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    CloudFunctionConfiguration::AddToNode(param_1 + 0x98);
  }
  std::__cxx11::stringstream::~stringstream(asStack_12c);
  return;
}

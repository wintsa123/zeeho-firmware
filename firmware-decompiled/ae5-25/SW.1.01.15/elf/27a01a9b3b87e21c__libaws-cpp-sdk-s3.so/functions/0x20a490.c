// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::PublicAccessBlockConfiguration::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "BlockPublicAcls"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x20a490
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PublicAccessBlockConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::PublicAccessBlockConfiguration::AddToNode(XmlNode *param_1)

{
  ostream *poVar1;
  string asStack_240 [8];
  string asStack_238 [8];
  string asStack_230 [8];
  string asStack_228 [8];
  stringstream asStack_220 [8];
  ostream aoStack_218 [200];
  string asStack_150 [24];
  allocator aaStack_138 [4];
  string asStack_134 [24];
  string asStack_11c [24];
  allocator aaStack_104 [4];
  string asStack_100 [24];
  allocator aaStack_e8 [4];
  string asStack_e4 [24];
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
  allocator aaStack_14 [8];

  std::__cxx11::stringstream::stringstream(asStack_220);
  if (param_1[1] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_150,"BlockPublicAcls",aaStack_138);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_228);
    std::__cxx11::string::~string(asStack_150);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_138);
    poVar1 = (ostream *)std::ostream::operator<<(aoStack_218,std::boolalpha);
    std::ostream::operator<<(poVar1,(bool)*param_1);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_228);
    std::__cxx11::string::~string(asStack_134);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_11c,"",aaStack_104);
    std::__cxx11::stringstream::str((string *)asStack_220);
    std::__cxx11::string::~string(asStack_11c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_104);
  }
  if (param_1[3] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_100,"IgnorePublicAcls",aaStack_e8);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_230);
    std::__cxx11::string::~string(asStack_100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_e8);
    poVar1 = (ostream *)std::ostream::operator<<(aoStack_218,std::boolalpha);
    std::ostream::operator<<(poVar1,(bool)param_1[2]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_230);
    std::__cxx11::string::~string(asStack_e4);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"",aaStack_b4);
    std::__cxx11::stringstream::str((string *)asStack_220);
    std::__cxx11::string::~string(asStack_cc);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b4);
  }
  if (param_1[5] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b0,"BlockPublicPolicy",aaStack_98);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_238);
    std::__cxx11::string::~string(asStack_b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98);
    poVar1 = (ostream *)std::ostream::operator<<(aoStack_218,std::boolalpha);
    std::ostream::operator<<(poVar1,(bool)param_1[4]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_238);
    std::__cxx11::string::~string(asStack_94);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_7c,"",aaStack_64);
    std::__cxx11::stringstream::str((string *)asStack_220);
    std::__cxx11::string::~string(asStack_7c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_64);
  }
  if (param_1[7] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_60,"RestrictPublicBuckets",aaStack_48);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_240);
    std::__cxx11::string::~string(asStack_60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    poVar1 = (ostream *)std::ostream::operator<<(aoStack_218,std::boolalpha);
    std::ostream::operator<<(poVar1,(bool)param_1[6]);
    std::__cxx11::stringstream::str();
    Aws::Utils::Xml::XmlNode::SetText(asStack_240);
    std::__cxx11::string::~string(asStack_44);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_2c,"",aaStack_14);
    std::__cxx11::stringstream::str((string *)asStack_220);
    std::__cxx11::string::~string(asStack_2c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  std::__cxx11::stringstream::~stringstream(asStack_220);
  return;
}

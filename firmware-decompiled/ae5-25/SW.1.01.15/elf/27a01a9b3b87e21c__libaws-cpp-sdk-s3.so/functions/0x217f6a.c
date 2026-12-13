// 功能：ReplicationConfiguration：执行赋值操作。
// 名称：operator=
// 地址：0x217f6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationConfiguration::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

ReplicationConfiguration * __thiscall
Aws::S3::Model::ReplicationConfiguration::operator=(ReplicationConfiguration *this,XmlNode *param_1)

{
  char cVar1;
  XmlNode aXStack_1f4 [8];
  XmlNode aXStack_1ec [8];
  char acStack_1e4 [8];
  XmlNode aXStack_1dc [8];
  string asStack_1d4 [24];
  string asStack_1bc [24];
  ReplicationRule aRStack_1a4 [396];
  XmlNode aXStack_18 [12];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1dc,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1d4);
      std::__cxx11::string::operator=((string *)this,asStack_1d4);
      std::__cxx11::string::~string(asStack_1d4);
      std::__cxx11::string::~string(asStack_1bc);
      this[0x18] = (ReplicationConfiguration)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1f4,aXStack_1ec);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        ReplicationRule::ReplicationRule(aRStack_1a4,aXStack_1f4);
        std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
        ::push_back((vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                     *)(this + 0x1c),aRStack_1a4);
        ReplicationRule::~ReplicationRule(aRStack_1a4);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_18);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_1f4,aXStack_18);
      }
      this[0x28] = (ReplicationConfiguration)0x1;
    }
  }
  return this;
}

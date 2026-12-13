// 功能：RedirectAllRequestsTo：执行赋值操作。
// 名称：operator=
// 地址：0x21795e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RedirectAllRequestsTo::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&)
    */

RedirectAllRequestsTo * __thiscall
Aws::S3::Model::RedirectAllRequestsTo::operator=(RedirectAllRequestsTo *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_bc [8];
  char acStack_b4 [8];
  XmlNode aXStack_ac [8];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_ac,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_b4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::operator=((string *)this,asStack_a4);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x18] = (RedirectAllRequestsTo)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_bc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_14);
      uVar3 = ProtocolMapper::GetProtocolForName(asStack_74);
      *(undefined4 *)(this + 0x1c) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0x20] = (RedirectAllRequestsTo)0x1;
    }
  }
  return this;
}

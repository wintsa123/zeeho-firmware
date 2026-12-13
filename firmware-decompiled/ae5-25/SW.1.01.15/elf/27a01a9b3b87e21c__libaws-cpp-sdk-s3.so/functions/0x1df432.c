// 功能：Destination：执行赋值操作。
// 名称：operator=
// 地址：0x1df432
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Destination::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Destination * __thiscall Aws::S3::Model::Destination::operator=(Destination *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_114 [8];
  XmlNode aXStack_10c [8];
  XmlNode aXStack_104 [8];
  XmlNode aXStack_fc [8];
  char acStack_f4 [8];
  char acStack_ec [8];
  char acStack_e4 [8];
  XmlNode aXStack_dc [8];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_dc,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d4);
      std::__cxx11::string::operator=((string *)this,asStack_d4);
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
      this[0x18] = (Destination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_ec);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_a4);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x34] = (Destination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_f4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar2,aaStack_14);
      uVar3 = StorageClassMapper::GetStorageClassForName(asStack_74);
      *(undefined4 *)(this + 0x38) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0x3c] = (Destination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_fc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      AccessControlTranslation::operator=((AccessControlTranslation *)(this + 0x40),aXStack_fc);
      this[0x48] = (Destination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_104);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      EncryptionConfiguration::operator=((EncryptionConfiguration *)(this + 0x4c),aXStack_104);
      this[0x68] = (Destination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_10c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      ReplicationTime::operator=((ReplicationTime *)(this + 0x6c),aXStack_10c);
      this[0x80] = (Destination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Metrics::operator=((Metrics *)(this + 0x84),aXStack_114);
      this[0x98] = (Destination)0x1;
    }
  }
  return this;
}

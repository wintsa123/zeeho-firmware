// 功能：S3Location：执行赋值操作。
// 名称：operator=
// 地址：0x21c1f2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::S3Location::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

S3Location * __thiscall Aws::S3::Model::S3Location::operator=(S3Location *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_25c [8];
  XmlNode aXStack_254 [8];
  char acStack_24c [8];
  char acStack_244 [8];
  XmlNode aXStack_23c [8];
  char acStack_234 [8];
  char acStack_22c [8];
  XmlNode aXStack_224 [8];
  char acStack_21c [8];
  char acStack_214 [8];
  XmlNode aXStack_20c [8];
  string asStack_204 [24];
  string asStack_1ec [24];
  string asStack_1d4 [24];
  string asStack_1bc [24];
  string asStack_1a4 [24];
  string asStack_18c [24];
  string asStack_174 [24];
  string asStack_15c [24];
  allocator aaStack_144 [4];
  Grant aGStack_140 [132];
  XmlNode aXStack_bc [8];
  MetadataEntry aMStack_b4 [56];
  XmlNode aXStack_7c [8];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_20c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_214);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_204);
      std::__cxx11::string::operator=((string *)this,asStack_204);
      std::__cxx11::string::~string(asStack_204);
      std::__cxx11::string::~string(asStack_1ec);
      this[0x18] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_21c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1d4);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_1d4);
      std::__cxx11::string::~string(asStack_1d4);
      std::__cxx11::string::~string(asStack_1bc);
      this[0x34] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_224);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Encryption::operator=((Encryption *)(this + 0x38),aXStack_224);
      this[0x78] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_22c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_174);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_18c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_1a4,pcVar2,aaStack_144);
      uVar3 = ObjectCannedACLMapper::GetObjectCannedACLForName(asStack_1a4);
      *(undefined4 *)(this + 0x7c) = uVar3;
      std::__cxx11::string::~string(asStack_1a4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_144);
      std::__cxx11::string::~string(asStack_18c);
      std::__cxx11::string::~string(asStack_174);
      std::__cxx11::string::~string(asStack_15c);
      this[0x80] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_234);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_254);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Grant::Grant(aGStack_140,aXStack_254);
        std::vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>::push_back
                  ((vector<Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>> *)
                   (this + 0x84),aGStack_140);
        Grant::~Grant(aGStack_140);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_bc);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_254,aXStack_bc);
      }
      this[0x90] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_23c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Tagging::operator=((Tagging *)(this + 0x94),aXStack_23c);
      this[0xa4] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_244);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_25c);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        MetadataEntry::MetadataEntry(aMStack_b4,aXStack_25c);
        std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::
        push_back((vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
                   *)(this + 0xa8),aMStack_b4);
        MetadataEntry::~MetadataEntry(aMStack_b4);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_7c);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_25c,aXStack_7c);
      }
      this[0xb4] = (S3Location)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_24c);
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
      *(undefined4 *)(this + 0xb8) = uVar3;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0xbc] = (S3Location)0x1;
    }
  }
  return this;
}

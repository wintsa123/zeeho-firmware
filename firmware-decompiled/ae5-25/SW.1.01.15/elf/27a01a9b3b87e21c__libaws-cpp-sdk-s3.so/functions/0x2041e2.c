// 功能：Object：执行赋值操作。
// 名称：operator=
// 地址：0x2041e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Object::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Object * __thiscall Aws::S3::Model::Object::operator=(Object *this,XmlNode *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined8 uVar4;
  XmlNode aXStack_200 [8];
  XmlNode aXStack_1f8 [8];
  XmlNode aXStack_1f0 [8];
  char acStack_1e8 [8];
  char acStack_1e0 [8];
  XmlNode aXStack_1d8 [8];
  char acStack_1d0 [8];
  char acStack_1c8 [8];
  char acStack_1c0 [8];
  XmlNode aXStack_1b8 [8];
  string asStack_1b0 [24];
  string asStack_198 [24];
  undefined4 local_180;
  undefined4 uStack_17c;
  Object local_178;
  string asStack_170 [24];
  string asStack_158 [24];
  string asStack_140 [24];
  string asStack_128 [24];
  string asStack_110 [24];
  undefined4 local_f8;
  string asStack_f4 [24];
  string asStack_dc [24];
  XmlNode aXStack_c4 [8];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_1b8,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1c0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_1b0);
      std::__cxx11::string::operator=((string *)this,asStack_1b0);
      std::__cxx11::string::~string(asStack_1b0);
      std::__cxx11::string::~string(asStack_198);
      this[0x18] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1c8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_158);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_170);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_180,uVar2,1);
      *(undefined4 *)(this + 0x20) = local_180;
      *(undefined4 *)(this + 0x24) = uStack_17c;
      this[0x28] = local_178;
      std::__cxx11::string::~string(asStack_170);
      std::__cxx11::string::~string(asStack_158);
      std::__cxx11::string::~string(asStack_140);
      this[0x30] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1d0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_128);
      std::__cxx11::string::operator=((string *)(this + 0x34),asStack_128);
      std::__cxx11::string::~string(asStack_128);
      std::__cxx11::string::~string(asStack_110);
      this[0x4c] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1d8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::XmlNode(aXStack_200,aXStack_1d8);
      while (cVar1 = Aws::Utils::Xml::XmlNode::IsNull(), cVar1 != '\x01') {
        Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
        std::__cxx11::string::c_str();
        Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_f4);
        local_f8 = ChecksumAlgorithmMapper::GetChecksumAlgorithmForName(asStack_f4);
        std::
        vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
        ::push_back((vector<Aws::S3::Model::ChecksumAlgorithm,std::allocator<Aws::S3::Model::ChecksumAlgorithm>>
                     *)(this + 0x50),(ChecksumAlgorithm *)&local_f8);
        std::__cxx11::string::~string(asStack_f4);
        std::__cxx11::string::~string(asStack_dc);
        Aws::Utils::Xml::XmlNode::NextNode((char *)aXStack_c4);
        Aws::Utils::Xml::XmlNode::operator=(aXStack_200,aXStack_c4);
      }
      this[0x5c] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_bc);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar4 = Aws::Utils::StringUtils::ConvertToInt64(pcVar3);
      *(undefined8 *)(this + 0x60) = uVar4;
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x68] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_1e8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar3,aaStack_14);
      uVar2 = ObjectStorageClassMapper::GetObjectStorageClassForName(asStack_74);
      *(undefined4 *)(this + 0x6c) = uVar2;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0x70] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1f0);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Owner::operator=((Owner *)(this + 0x74),aXStack_1f0);
      this[0xac] = (Object)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_1f8);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      RestoreStatus::operator=((RestoreStatus *)(this + 0xb0),aXStack_1f8);
      this[0xd0] = (Object)0x1;
    }
  }
  return this;
}

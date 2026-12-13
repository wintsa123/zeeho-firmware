// 功能：InventoryS3BucketDestination：执行赋值操作。
// 名称：operator=
// 地址：0x1f59b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InventoryS3BucketDestination::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

InventoryS3BucketDestination * __thiscall
Aws::S3::Model::InventoryS3BucketDestination::operator=
          (InventoryS3BucketDestination *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  XmlNode aXStack_134 [8];
  char acStack_12c [8];
  char acStack_124 [8];
  char acStack_11c [8];
  char acStack_114 [8];
  XmlNode aXStack_10c [8];
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_104);
      std::__cxx11::string::operator=((string *)this,asStack_104);
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      this[0x18] = (InventoryS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_d4);
      std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_d4);
      std::__cxx11::string::~string(asStack_d4);
      std::__cxx11::string::~string(asStack_bc);
      this[0x34] = (InventoryS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_124);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_74);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_8c);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_a4,pcVar2,aaStack_44);
      uVar3 = InventoryFormatMapper::GetInventoryFormatForName(asStack_a4);
      *(undefined4 *)(this + 0x38) = uVar3;
      std::__cxx11::string::~string(asStack_a4);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
      std::__cxx11::string::~string(asStack_8c);
      std::__cxx11::string::~string(asStack_74);
      std::__cxx11::string::~string(asStack_5c);
      this[0x3c] = (InventoryS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_12c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::operator=((string *)(this + 0x40),asStack_40);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x58] = (InventoryS3BucketDestination)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild((char *)aXStack_134);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      InventoryEncryption::operator=((InventoryEncryption *)(this + 0x5c),aXStack_134);
      this[0x80] = (InventoryS3BucketDestination)0x1;
    }
  }
  return this;
}

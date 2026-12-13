// 功能：NoncurrentVersionTransition：执行赋值操作。
// 名称：operator=
// 地址：0x2031ae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::NoncurrentVersionTransition::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode
   const&) */

NoncurrentVersionTransition * __thiscall
Aws::S3::Model::NoncurrentVersionTransition::operator=
          (NoncurrentVersionTransition *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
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
  allocator aaStack_5c [4];
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_10c,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_114);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_ec);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_104);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      std::__cxx11::string::~string(asStack_d4);
      this[4] = (NoncurrentVersionTransition)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_11c);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_8c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_a4);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_bc,pcVar2,aaStack_5c);
      uVar3 = TransitionStorageClassMapper::GetTransitionStorageClassForName(asStack_bc);
      *(undefined4 *)(this + 8) = uVar3;
      std::__cxx11::string::~string(asStack_bc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      std::__cxx11::string::~string(asStack_74);
      this[0xc] = (NoncurrentVersionTransition)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_124);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      uVar3 = Aws::Utils::StringUtils::ConvertToInt32(pcVar2);
      *(undefined4 *)(this + 0x10) = uVar3;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x14] = (NoncurrentVersionTransition)0x1;
    }
  }
  return this;
}

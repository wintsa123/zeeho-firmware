// 功能：Transition：执行赋值操作。
// 名称：operator=
// 地址：0x2233f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Transition::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

Transition * __thiscall Aws::S3::Model::Transition::operator=(Transition *this,XmlNode *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char acStack_138 [8];
  char acStack_130 [8];
  char acStack_128 [8];
  XmlNode aXStack_120 [8];
  undefined4 local_118;
  undefined4 uStack_114;
  Transition local_110;
  string asStack_104 [24];
  string asStack_ec [24];
  string asStack_d4 [24];
  string asStack_bc [24];
  string asStack_a4 [24];
  string asStack_8c [24];
  string asStack_74 [24];
  string asStack_5c [24];
  string asStack_44 [24];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_120,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_128);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_ec);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_104);
      uVar2 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_118,uVar2,1);
      *(undefined4 *)this = local_118;
      *(undefined4 *)(this + 4) = uStack_114;
      this[8] = local_110;
      std::__cxx11::string::~string(asStack_104);
      std::__cxx11::string::~string(asStack_ec);
      std::__cxx11::string::~string(asStack_d4);
      this[0x10] = (Transition)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_130);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_a4);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_bc);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      uVar2 = Aws::Utils::StringUtils::ConvertToInt32(pcVar3);
      *(undefined4 *)(this + 0x14) = uVar2;
      std::__cxx11::string::~string(asStack_bc);
      std::__cxx11::string::~string(asStack_a4);
      std::__cxx11::string::~string(asStack_8c);
      this[0x18] = (Transition)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_138);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_44);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_5c);
      pcVar3 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_74,pcVar3,aaStack_14);
      uVar2 = TransitionStorageClassMapper::GetTransitionStorageClassForName(asStack_74);
      *(undefined4 *)(this + 0x1c) = uVar2;
      std::__cxx11::string::~string(asStack_74);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      std::__cxx11::string::~string(asStack_5c);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::~string(asStack_2c);
      this[0x20] = (Transition)0x1;
    }
  }
  return this;
}

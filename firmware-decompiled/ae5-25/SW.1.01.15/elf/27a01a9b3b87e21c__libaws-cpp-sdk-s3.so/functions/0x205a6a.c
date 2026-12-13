// 功能：ObjectLockRetention：执行赋值操作。
// 名称：operator=
// 地址：0x205a6a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ObjectLockRetention::TEMPNAMEPLACEHOLDERVALUE(Aws::Utils::Xml::XmlNode const&) */

ObjectLockRetention * __thiscall
Aws::S3::Model::ObjectLockRetention::operator=(ObjectLockRetention *this,XmlNode *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_e4 [8];
  char acStack_dc [8];
  XmlNode aXStack_d4 [8];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  ObjectLockRetention local_60;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  Aws::Utils::Xml::XmlNode::XmlNode(aXStack_d4,param_1);
  cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
  if (cVar1 != '\x01') {
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_dc);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_9c);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_b4);
      pcVar2 = (char *)std::__cxx11::string::c_str();
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_cc,pcVar2,aaStack_6c);
      uVar3 = ObjectLockRetentionModeMapper::GetObjectLockRetentionModeForName(asStack_cc);
      *(undefined4 *)this = uVar3;
      std::__cxx11::string::~string(asStack_cc);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
      std::__cxx11::string::~string(asStack_b4);
      std::__cxx11::string::~string(asStack_9c);
      std::__cxx11::string::~string(asStack_84);
      this[4] = (ObjectLockRetention)0x1;
    }
    Aws::Utils::Xml::XmlNode::FirstChild(acStack_e4);
    cVar1 = Aws::Utils::Xml::XmlNode::IsNull();
    if (cVar1 != '\x01') {
      Aws::Utils::Xml::XmlNode::GetText_abi_cxx11_();
      Aws::Utils::Xml::DecodeEscapedXmlText(asStack_40);
      std::__cxx11::string::c_str();
      Aws::Utils::StringUtils::Trim_abi_cxx11_((char *)asStack_58);
      uVar3 = std::__cxx11::string::c_str();
      Aws::Utils::DateTime::DateTime((DateTime *)&local_68,uVar3,1);
      *(undefined4 *)(this + 8) = local_68;
      *(undefined4 *)(this + 0xc) = uStack_64;
      this[0x10] = local_60;
      std::__cxx11::string::~string(asStack_58);
      std::__cxx11::string::~string(asStack_40);
      std::__cxx11::string::~string(asStack_28);
      this[0x18] = (ObjectLockRetention)0x1;
    }
  }
  return this;
}

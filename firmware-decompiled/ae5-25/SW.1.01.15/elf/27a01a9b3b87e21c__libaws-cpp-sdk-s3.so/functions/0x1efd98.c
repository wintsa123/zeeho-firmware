// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::Grantee::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::SetAttributeValue，使用字符串 "xmlns:xsi"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1efd98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Grantee::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void __thiscall Aws::S3::Model::Grantee::AddToNode(Grantee *this,XmlNode *param_1)

{
  string asStack_1d4 [8];
  string asStack_1cc [8];
  string asStack_1c4 [8];
  string asStack_1bc [8];
  stringstream asStack_1b4 [208];
  string asStack_e4 [24];
  allocator aaStack_cc [4];
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  TypeMapper aTStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_1b4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_e4,"xmlns:xsi",aaStack_cc);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_c8,"http://www.w3.org/2001/XMLSchema-instance",aaStack_b0);
  Aws::Utils::Xml::XmlNode::SetAttributeValue((string *)param_1,asStack_e4);
  std::__cxx11::string::~string(asStack_c8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
  std::__cxx11::string::~string(asStack_e4);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_cc);
  if (this[0x18] != (Grantee)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"DisplayName",aaStack_94);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1bc);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1bc);
  }
  if (this[0x34] != (Grantee)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"EmailAddress",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1c4);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1c4);
  }
  if (this[0x50] != (Grantee)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"ID",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1cc);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1cc);
  }
  if (this[0x58] != (Grantee)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"xsi:type",aaStack_40);
    TypeMapper::GetNameForType_abi_cxx11_(aTStack_3c,*(undefined4 *)(this + 0x54));
    Aws::Utils::Xml::XmlNode::SetAttributeValue((string *)param_1,asStack_58);
    std::__cxx11::string::~string((string *)aTStack_3c);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  if (this[0x74] != (Grantee)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"URI",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_1d4);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_1d4);
  }
  std::__cxx11::stringstream::~stringstream(asStack_1b4);
  return;
}

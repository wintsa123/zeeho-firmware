// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::JSONInput::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Type"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1f620c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::JSONInput::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::JSONInput::AddToNode(XmlNode *param_1)

{
  string asStack_114 [8];
  stringstream asStack_10c [208];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  JSONTypeMapper aJStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_10c);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"Type",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_114);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    JSONTypeMapper::GetNameForJSONType_abi_cxx11_(aJStack_20,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_114);
    std::__cxx11::string::~string((string *)aJStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_10c);
  return;
}

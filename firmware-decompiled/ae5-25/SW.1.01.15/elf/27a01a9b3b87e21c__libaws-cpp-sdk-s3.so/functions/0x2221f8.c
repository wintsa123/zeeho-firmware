// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::TargetGrant::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Grantee"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x2221f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetGrant::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::TargetGrant::AddToNode(XmlNode *param_1)

{
  string asStack_138 [8];
  string asStack_130 [8];
  stringstream asStack_128 [208];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  BucketLogsPermissionMapper aBStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_128);
  if (param_1[0x78] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"Grantee",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_130);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    Grantee::AddToNode((Grantee *)param_1,(XmlNode *)asStack_130);
  }
  if (param_1[0x80] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"Permission",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_138);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    BucketLogsPermissionMapper::GetNameForBucketLogsPermission_abi_cxx11_
              (aBStack_20,*(undefined4 *)(param_1 + 0x7c));
    Aws::Utils::Xml::XmlNode::SetText(asStack_138);
    std::__cxx11::string::~string((string *)aBStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return;
}

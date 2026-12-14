// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::BucketInfo::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "DataRedundancy"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1cd378
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketInfo::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::BucketInfo::AddToNode(XmlNode *param_1)

{
  string asStack_150 [8];
  string asStack_148 [8];
  stringstream asStack_140 [208];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  DataRedundancyMapper aDStack_54 [24];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  BucketTypeMapper aBStack_20 [24];

  std::__cxx11::stringstream::stringstream(asStack_140);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_70,"DataRedundancy",aaStack_58);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_148);
    std::__cxx11::string::~string(asStack_70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
    DataRedundancyMapper::GetNameForDataRedundancy_abi_cxx11_(aDStack_54,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_148);
    std::__cxx11::string::~string((string *)aDStack_54);
  }
  if (param_1[0xc] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,"Type",aaStack_24);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_150);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    BucketTypeMapper::GetNameForBucketType_abi_cxx11_(aBStack_20,*(undefined4 *)(param_1 + 8));
    Aws::Utils::Xml::XmlNode::SetText(asStack_150);
    std::__cxx11::string::~string((string *)aBStack_20);
  }
  std::__cxx11::stringstream::~stringstream(asStack_140);
  return;
}

// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、allocator 的调用。
// 名称：AddToNode
// 地址：0x1cc10c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsExportDestination::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::AnalyticsExportDestination::AddToNode(XmlNode *param_1)

{
  string asStack_fc [8];
  stringstream asStack_f4 [208];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_f4);
  if (param_1[0x5c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"S3BucketDestination",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_fc);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    AnalyticsS3BucketDestination::AddToNode(param_1);
  }
  std::__cxx11::stringstream::~stringstream(asStack_f4);
  return;
}

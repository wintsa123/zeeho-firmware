// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、stringstream 的调用。
// 名称：AddToNode
// 地址：0x1e0eb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::EventBridgeConfiguration::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::EventBridgeConfiguration::AddToNode(XmlNode *param_1)

{
  stringstream asStack_d8 [208];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return;
}

// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::AnalyticsS3BucketDestination::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "Format"，根据条件分支处理，返回处理结果。
// 名称：AddToNode
// 地址：0x1cc7ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3BucketDestination::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::AnalyticsS3BucketDestination::AddToNode(XmlNode *param_1)

{
  string asStack_180 [8];
  string asStack_178 [8];
  string asStack_170 [8];
  string asStack_168 [8];
  stringstream asStack_160 [208];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  AnalyticsS3ExportFileFormatMapper aAStack_74 [24];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_160);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"Format",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_168);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    AnalyticsS3ExportFileFormatMapper::GetNameForAnalyticsS3ExportFileFormat_abi_cxx11_
              (aAStack_74,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_168);
    std::__cxx11::string::~string((string *)aAStack_74);
  }
  if (param_1[0x20] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_5c,"BucketAccountId",aaStack_44);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
    std::__cxx11::string::~string(asStack_5c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    Aws::Utils::Xml::XmlNode::SetText(asStack_170);
  }
  if (param_1[0x3c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"Bucket",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_178);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    Aws::Utils::Xml::XmlNode::SetText(asStack_178);
  }
  if (param_1[0x58] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"Prefix",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_180);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    Aws::Utils::Xml::XmlNode::SetText(asStack_180);
  }
  std::__cxx11::stringstream::~stringstream(asStack_160);
  return;
}

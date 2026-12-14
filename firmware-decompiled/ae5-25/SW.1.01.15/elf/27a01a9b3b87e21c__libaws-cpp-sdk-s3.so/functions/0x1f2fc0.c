// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::InputSerialization::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "CSV"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x1f2fc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InputSerialization::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::InputSerialization::AddToNode(XmlNode *param_1)

{
  string asStack_180 [8];
  string asStack_178 [8];
  string asStack_170 [8];
  string asStack_168 [8];
  stringstream asStack_160 [208];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  CompressionTypeMapper aCStack_58 [24];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_160);
  if (param_1[0x94] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"CSV",aaStack_78);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_168);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    CSVInput::AddToNode(param_1);
  }
  if (param_1[0x9c] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"CompressionType",aaStack_5c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_170);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    CompressionTypeMapper::GetNameForCompressionType_abi_cxx11_
              (aCStack_58,*(undefined4 *)(param_1 + 0x98));
    Aws::Utils::Xml::XmlNode::SetText(asStack_170);
    std::__cxx11::string::~string((string *)aCStack_58);
  }
  if (param_1[0xa8] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_40,"JSON",aaStack_28);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_178);
    std::__cxx11::string::~string(asStack_40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
    JSONInput::AddToNode(param_1 + 0xa0);
  }
  if (param_1[0xaa] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"Parquet",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_180);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    ParquetInput::AddToNode(param_1 + 0xa9);
  }
  std::__cxx11::stringstream::~stringstream(asStack_160);
  return;
}

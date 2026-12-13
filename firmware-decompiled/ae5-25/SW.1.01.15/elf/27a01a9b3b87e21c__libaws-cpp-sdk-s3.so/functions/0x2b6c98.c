// 功能：析构 XmlErrorMarshaller 对象。
// 名称：~XmlErrorMarshaller
// 地址：0x2b6c98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller::~XmlErrorMarshaller() */

XmlErrorMarshaller * __thiscall
Aws::Client::XmlErrorMarshaller::~XmlErrorMarshaller(XmlErrorMarshaller *this)

{
  *(code **)this = Aws::Utils::Xml::XmlNode::HasChildren;
  AWSErrorMarshaller::~AWSErrorMarshaller((AWSErrorMarshaller *)this);
  return this;
}

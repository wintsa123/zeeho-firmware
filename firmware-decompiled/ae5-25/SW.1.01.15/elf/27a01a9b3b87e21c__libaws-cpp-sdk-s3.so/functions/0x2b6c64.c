// 功能：构造 XmlErrorMarshaller 对象。
// 名称：XmlErrorMarshaller
// 地址：0x2b6c64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller::XmlErrorMarshaller() */

XmlErrorMarshaller * __thiscall
Aws::Client::XmlErrorMarshaller::XmlErrorMarshaller(XmlErrorMarshaller *this)

{
  AWSErrorMarshaller::AWSErrorMarshaller((AWSErrorMarshaller *)this);
  *(code **)this = Aws::Utils::Xml::XmlNode::HasChildren;
  return this;
}

// 功能：析构 XmlErrorMarshaller 对象。
// 名称：~XmlErrorMarshaller
// 地址：0x3e33d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::XmlErrorMarshaller::~XmlErrorMarshaller() */

XmlErrorMarshaller * __thiscall
Aws::Client::XmlErrorMarshaller::~XmlErrorMarshaller(XmlErrorMarshaller *this)

{
  ~XmlErrorMarshaller(this);
  operator_delete(this);
  return this;
}

// 功能：析构 HttpMessage 对象。
// 名称：~HttpMessage
// 地址：0x1d9524
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::~HttpMessage() */

HttpMessage * __thiscall AlibabaCloud::OSS::HttpMessage::~HttpMessage(HttpMessage *this)

{
  ~HttpMessage(this);
  operator_delete(this);
  return this;
}

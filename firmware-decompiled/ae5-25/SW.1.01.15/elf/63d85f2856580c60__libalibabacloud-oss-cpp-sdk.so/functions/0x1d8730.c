// 功能：析构 HttpClient 对象。
// 名称：~HttpClient
// 地址：0x1d8730
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::~HttpClient() */

HttpClient * __thiscall AlibabaCloud::OSS::HttpClient::~HttpClient(HttpClient *this)

{
  ~HttpClient(this);
  operator_delete(this);
  return this;
}

// 功能：析构 HttpResponse 对象。
// 名称：~HttpResponse
// 地址：0x1da034
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpResponse::~HttpResponse() */

HttpResponse * __thiscall AlibabaCloud::OSS::HttpResponse::~HttpResponse(HttpResponse *this)

{
  ~HttpResponse(this);
  operator_delete(this);
  return this;
}

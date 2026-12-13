// 功能：析构 OssClient 对象。
// 名称：~OssClient
// 地址：0x16f3e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::~OssClient() */

OssClient * __thiscall AlibabaCloud::OSS::OssClient::~OssClient(OssClient *this)

{
  ~OssClient(this);
  operator_delete(this);
  return this;
}

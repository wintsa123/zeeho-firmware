// 功能：析构 DownloadObjectRequest 对象。
// 名称：~DownloadObjectRequest
// 地址：0x19d30c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest() */

DownloadObjectRequest * __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::~DownloadObjectRequest(DownloadObjectRequest *this)

{
  ~DownloadObjectRequest(this);
  operator_delete(this);
  return this;
}

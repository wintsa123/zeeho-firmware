// 功能：析构 MultiCopyObjectRequest 对象。
// 名称：~MultiCopyObjectRequest
// 地址：0x19d38c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::MultiCopyObjectRequest::~MultiCopyObjectRequest() */

MultiCopyObjectRequest * __thiscall
AlibabaCloud::OSS::MultiCopyObjectRequest::~MultiCopyObjectRequest(MultiCopyObjectRequest *this)

{
  ~MultiCopyObjectRequest(this);
  operator_delete(this);
  return this;
}

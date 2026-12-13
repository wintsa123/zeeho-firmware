// 功能：析构 GetSymlinkRequest 对象。
// 名称：~GetSymlinkRequest
// 地址：0x1f50a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetSymlinkRequest::~GetSymlinkRequest() */

GetSymlinkRequest * __thiscall
AlibabaCloud::OSS::GetSymlinkRequest::~GetSymlinkRequest(GetSymlinkRequest *this)

{
  ~GetSymlinkRequest(this);
  operator_delete(this);
  return this;
}

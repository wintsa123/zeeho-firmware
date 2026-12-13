// 功能：析构 CreateSymlinkRequest 对象。
// 名称：~CreateSymlinkRequest
// 地址：0x1dfed4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkRequest::~CreateSymlinkRequest() */

CreateSymlinkRequest * __thiscall
AlibabaCloud::OSS::CreateSymlinkRequest::~CreateSymlinkRequest(CreateSymlinkRequest *this)

{
  ~CreateSymlinkRequest(this);
  operator_delete(this);
  return this;
}

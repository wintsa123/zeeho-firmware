// 功能：析构 CreateSymlinkResult 对象。
// 名称：~CreateSymlinkResult
// 地址：0x19c590
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CreateSymlinkResult::~CreateSymlinkResult() */

CreateSymlinkResult * __thiscall
AlibabaCloud::OSS::CreateSymlinkResult::~CreateSymlinkResult(CreateSymlinkResult *this)

{
  ~CreateSymlinkResult(this);
  operator_delete(this);
  return this;
}

// 功能：CopyObjectResult：设置 RequestId。
// 名称：setRequestId
// 地址：0x2173ce
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::setRequestId(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CopyObjectResult::setRequestId(CopyObjectResult *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 8),param_1);
  return;
}

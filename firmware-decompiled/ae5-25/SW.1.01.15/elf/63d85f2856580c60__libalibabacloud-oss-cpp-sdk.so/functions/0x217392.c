// 功能：CopyObjectResult：设置 LastModified。
// 名称：setLastModified
// 地址：0x217392
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CopyObjectResult::setLastModified(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::CopyObjectResult::setLastModified(CopyObjectResult *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x50),param_1);
  return;
}

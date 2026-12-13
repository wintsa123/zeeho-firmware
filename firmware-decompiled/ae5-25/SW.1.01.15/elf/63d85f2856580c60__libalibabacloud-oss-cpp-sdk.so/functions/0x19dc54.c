// 功能：OssObjectRequest：设置 Bucket。
// 名称：setBucket
// 地址：0x19dc54
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssObjectRequest::setBucket(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::OssObjectRequest::setBucket(OssObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x44),param_1);
  return;
}

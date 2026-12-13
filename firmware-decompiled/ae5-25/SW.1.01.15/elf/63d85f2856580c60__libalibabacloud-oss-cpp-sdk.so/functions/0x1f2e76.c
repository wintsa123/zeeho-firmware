// 功能：GetObjectRequest：设置 ModifiedSinceConstraint。
// 名称：setModifiedSinceConstraint
// 地址：0x1f2e76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setModifiedSinceConstraint(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GetObjectRequest::setModifiedSinceConstraint
          (GetObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xa4),param_1);
  return;
}

// 功能：DownloadObjectRequest：设置 ModifiedSinceConstraint。
// 名称：setModifiedSinceConstraint
// 地址：0x212d5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::setModifiedSinceConstraint(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::DownloadObjectRequest::setModifiedSinceConstraint
          (DownloadObjectRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x110),param_1);
  return;
}

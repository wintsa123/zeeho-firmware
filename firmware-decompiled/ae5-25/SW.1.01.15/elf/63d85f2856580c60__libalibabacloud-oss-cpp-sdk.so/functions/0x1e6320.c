// 功能：GeneratePresignedUrlRequest：设置 Key。
// 名称：setKey
// 地址：0x1e6320
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GeneratePresignedUrlRequest::setKey(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::GeneratePresignedUrlRequest::setKey
          (GeneratePresignedUrlRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
  return;
}

// 功能：CompleteMultipartUploadRequest：设置 EncodingType。
// 名称：setEncodingType
// 地址：0x1dc416
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::setEncodingType(std::__cxx11::string const&)
    */

void __thiscall
AlibabaCloud::OSS::CompleteMultipartUploadRequest::setEncodingType
          (CompleteMultipartUploadRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0xb4),param_1);
  this[0xcc] = (CompleteMultipartUploadRequest)0x1;
  return;
}

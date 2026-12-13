// 功能：ListMultipartUploadsRequest：设置 KeyMarker。
// 名称：setKeyMarker
// 地址：0x1fce6c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ListMultipartUploadsRequest::setKeyMarker(std::__cxx11::string const&) */

void __thiscall
AlibabaCloud::OSS::ListMultipartUploadsRequest::setKeyMarker
          (ListMultipartUploadsRequest *this,string *param_1)

{
  std::__cxx11::string::operator=((string *)(this + 0x90),param_1);
  this[0xa8] = (ListMultipartUploadsRequest)0x1;
  return;
}

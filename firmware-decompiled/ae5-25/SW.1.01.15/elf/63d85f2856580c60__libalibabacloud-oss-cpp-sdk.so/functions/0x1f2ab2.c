// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：Body
// 地址：0x1f2ab2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectByUrlRequest::Body() const */

GetObjectByUrlRequest * __thiscall
AlibabaCloud::OSS::GetObjectByUrlRequest::Body(GetObjectByUrlRequest *this)

{
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)this);
  return this;
}

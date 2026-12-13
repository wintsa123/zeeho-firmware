// 功能：构造 GetObjectResult 对象。
// 名称：GetObjectResult
// 地址：0x1f4660
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectResult::GetObjectResult() */

GetObjectResult * __thiscall
AlibabaCloud::OSS::GetObjectResult::GetObjectResult(GetObjectResult *this)

{
  OssObjectResult::OssObjectResult((OssObjectResult *)this);
  *(undefined ***)this = &PTR__GetObjectResult_002727a8;
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  ObjectMetaData::ObjectMetaData((ObjectMetaData *)(this + 0x68));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x98));
  return this;
}

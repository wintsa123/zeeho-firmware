// 功能：构造 GetBucketWormResult 对象。
// 名称：GetBucketWormResult
// 地址：0x1f0100
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormResult::GetBucketWormResult() */

GetBucketWormResult * __thiscall
AlibabaCloud::OSS::GetBucketWormResult::GetBucketWormResult(GetBucketWormResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__GetBucketWormResult_00272bbc;
  std::__cxx11::string::string((string *)(this + 0x20));
  std::__cxx11::string::string((string *)(this + 0x38));
  std::__cxx11::string::string((string *)(this + 0x50));
  *(undefined4 *)(this + 0x68) = 0;
  return this;
}

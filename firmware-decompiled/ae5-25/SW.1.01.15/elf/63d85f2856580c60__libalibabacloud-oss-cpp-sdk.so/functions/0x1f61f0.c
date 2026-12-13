// 功能：构造 InitiateBucketWormResult 对象。
// 名称：InitiateBucketWormResult
// 地址：0x1f61f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult() */

InitiateBucketWormResult * __thiscall
AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult
          (InitiateBucketWormResult *this)

{
  OssResult::OssResult((OssResult *)this);
  *(undefined ***)this = &PTR__InitiateBucketWormResult_00272bcc;
  std::__cxx11::string::string((string *)(this + 0x20));
  return this;
}

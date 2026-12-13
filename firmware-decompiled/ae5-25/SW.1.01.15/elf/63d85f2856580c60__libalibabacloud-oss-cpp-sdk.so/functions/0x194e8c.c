// 功能：构造 InitiateBucketWormResult 对象。
// 名称：InitiateBucketWormResult
// 地址：0x194e8c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult(AlibabaCloud::OSS::InitiateBucketWormResult&&)
    */

InitiateBucketWormResult * __thiscall
AlibabaCloud::OSS::InitiateBucketWormResult::InitiateBucketWormResult
          (InitiateBucketWormResult *this,InitiateBucketWormResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__InitiateBucketWormResult_00272bcc;
  std::__cxx11::string::string((string *)(this + 0x20),(string *)(param_1 + 0x20));
  return this;
}

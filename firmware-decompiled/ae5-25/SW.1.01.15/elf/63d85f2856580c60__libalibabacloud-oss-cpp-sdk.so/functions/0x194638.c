// 功能：构造 GetBucketTaggingResult 对象。
// 名称：GetBucketTaggingResult
// 地址：0x194638
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketTaggingResult::GetBucketTaggingResult(AlibabaCloud::OSS::GetBucketTaggingResult&&)
    */

GetBucketTaggingResult * __thiscall
AlibabaCloud::OSS::GetBucketTaggingResult::GetBucketTaggingResult
          (GetBucketTaggingResult *this,GetBucketTaggingResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketTaggingResult_00272c2c;
  Tagging::Tagging((Tagging *)(this + 0x20),(Tagging *)(param_1 + 0x20));
  return this;
}

// 功能：构造 GetBucketVersioningResult 对象。
// 名称：GetBucketVersioningResult
// 地址：0x194954
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningResult::GetBucketVersioningResult(AlibabaCloud::OSS::GetBucketVersioningResult&&)
    */

GetBucketVersioningResult * __thiscall
AlibabaCloud::OSS::GetBucketVersioningResult::GetBucketVersioningResult
          (GetBucketVersioningResult *this,GetBucketVersioningResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketVersioningResult_00272bfc;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return this;
}

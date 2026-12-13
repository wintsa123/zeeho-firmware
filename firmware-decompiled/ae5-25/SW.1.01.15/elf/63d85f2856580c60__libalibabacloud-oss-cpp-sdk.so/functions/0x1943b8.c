// 功能：构造 GetBucketPaymentResult 对象。
// 名称：GetBucketPaymentResult
// 地址：0x1943b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketPaymentResult::GetBucketPaymentResult(AlibabaCloud::OSS::GetBucketPaymentResult&&)
    */

GetBucketPaymentResult * __thiscall
AlibabaCloud::OSS::GetBucketPaymentResult::GetBucketPaymentResult
          (GetBucketPaymentResult *this,GetBucketPaymentResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketPaymentResult_00272c4c;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  return this;
}

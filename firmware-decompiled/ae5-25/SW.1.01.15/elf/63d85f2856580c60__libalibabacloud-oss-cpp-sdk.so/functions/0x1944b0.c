// 功能：构造 GetBucketEncryptionResult 对象。
// 名称：GetBucketEncryptionResult
// 地址：0x1944b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketEncryptionResult::GetBucketEncryptionResult(AlibabaCloud::OSS::GetBucketEncryptionResult&&)
    */

GetBucketEncryptionResult * __thiscall
AlibabaCloud::OSS::GetBucketEncryptionResult::GetBucketEncryptionResult
          (GetBucketEncryptionResult *this,GetBucketEncryptionResult *param_1)

{
  OssResult::OssResult((OssResult *)this,(OssResult *)param_1);
  *(undefined ***)this = &PTR__GetBucketEncryptionResult_00272c3c;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  std::__cxx11::string::string((string *)(this + 0x24),(string *)(param_1 + 0x24));
  return this;
}

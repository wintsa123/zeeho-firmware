// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
// 地址：0x161278
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::uninitialized_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3)

{
  Bucket *pBVar1;

  pBVar1 = uninitialized_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
                     (param_1,param_2,param_3);
  return pBVar1;
}

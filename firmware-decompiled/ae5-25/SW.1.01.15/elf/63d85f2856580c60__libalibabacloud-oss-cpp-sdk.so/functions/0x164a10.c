// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
// 地址：0x164a10
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

Bucket * std::__uninitialized_copy<false>::
         __uninit_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3)

{
  Bucket *pBVar1;

  pBVar1 = __uninit_copy<AlibabaCloud::OSS::Bucket_const*,AlibabaCloud::OSS::Bucket*>
                     (param_1,param_2,param_3);
  return pBVar1;
}

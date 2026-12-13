// 功能：通过过程链接表转发对 std::__make_move_if_noexcept_iterator 的调用。
// 名称：__make_move_if_noexcept_iterator<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const*>
// 地址：0x16147c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::
         __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const*>
                   (Bucket *param_1)

{
  Bucket *pBVar1;

  pBVar1 = __make_move_if_noexcept_iterator<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const*>
                     (param_1);
  return pBVar1;
}

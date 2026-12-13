// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket*,std::allocator<AlibabaCloud::OSS::Bucket>>
// 地址：0x15d2b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::
         __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket*,std::allocator<AlibabaCloud::OSS::Bucket>>
                   (Bucket *param_1,Bucket *param_2,Bucket *param_3,allocator *param_4)

{
  Bucket *pBVar1;

  pBVar1 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::Bucket*,AlibabaCloud::OSS::Bucket*,std::allocator<AlibabaCloud::OSS::Bucket>>
                     (param_1,param_2,param_3,param_4);
  return pBVar1;
}

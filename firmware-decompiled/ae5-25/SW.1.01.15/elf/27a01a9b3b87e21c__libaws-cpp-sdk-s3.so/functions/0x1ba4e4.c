// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
// 地址：0x1ba4e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TargetGrant *
std::
__relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
          (TargetGrant *param_1,TargetGrant *param_2,TargetGrant *param_3,allocator *param_4)

{
  TargetGrant *pTVar1;

  pTVar1 = __relocate_a_1<Aws::S3::Model::TargetGrant*,Aws::S3::Model::TargetGrant*,std::allocator<Aws::S3::Model::TargetGrant>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}

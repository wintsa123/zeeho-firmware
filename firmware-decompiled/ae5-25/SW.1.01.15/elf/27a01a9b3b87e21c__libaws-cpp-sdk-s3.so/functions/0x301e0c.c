// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
// 地址：0x301e0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::TargetGrant,
   Aws::S3::Model::TargetGrant>(Aws::S3::Model::TargetGrant*, Aws::S3::Model::TargetGrant&&) */

void std::_Construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
               (TargetGrant *param_1,TargetGrant *param_2)

{
  TargetGrant *pTVar1;
  TargetGrant *this;

  pTVar1 = forward<Aws::S3::Model::TargetGrant>((type *)param_2);
  this = operator_new(0x84,param_1);
  Aws::S3::Model::TargetGrant::TargetGrant(this,pTVar1);
  return;
}

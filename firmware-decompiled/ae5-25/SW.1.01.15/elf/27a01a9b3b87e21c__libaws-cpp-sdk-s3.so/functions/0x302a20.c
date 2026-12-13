// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
// 地址：0x302a20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::CommonPrefix,
   Aws::S3::Model::CommonPrefix>(Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix&&) */

void std::_Construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
               (CommonPrefix *param_1,CommonPrefix *param_2)

{
  CommonPrefix *pCVar1;
  CommonPrefix *this;

  pCVar1 = forward<Aws::S3::Model::CommonPrefix>((type *)param_2);
  this = operator_new(0x1c,param_1);
  Aws::S3::Model::CommonPrefix::CommonPrefix(this,pCVar1);
  return;
}

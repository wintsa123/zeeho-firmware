// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x301a08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::ServerSideEncryptionRule,
   Aws::S3::Model::ServerSideEncryptionRule>(Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule&&) */

void std::
     _Construct<Aws::S3::Model::ServerSideEncryptionRule,Aws::S3::Model::ServerSideEncryptionRule>
               (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2)

{
  ServerSideEncryptionRule *pSVar1;
  ServerSideEncryptionRule *this;

  pSVar1 = forward<Aws::S3::Model::ServerSideEncryptionRule>((type *)param_2);
  this = operator_new(0x28,param_1);
  Aws::S3::Model::ServerSideEncryptionRule::ServerSideEncryptionRule(this,pSVar1);
  return;
}

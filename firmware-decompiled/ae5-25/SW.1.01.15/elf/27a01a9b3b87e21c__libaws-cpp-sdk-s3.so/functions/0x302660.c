// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x302660
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::IntelligentTieringConfiguration,
   Aws::S3::Model::IntelligentTieringConfiguration>(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration&&) */

void std::
     _Construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
               (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2)

{
  IntelligentTieringConfiguration *pIVar1;
  IntelligentTieringConfiguration *this;

  pIVar1 = forward<Aws::S3::Model::IntelligentTieringConfiguration>((type *)param_2);
  this = operator_new(0xc0,param_1);
  Aws::S3::Model::IntelligentTieringConfiguration::IntelligentTieringConfiguration(this,pIVar1);
  return;
}

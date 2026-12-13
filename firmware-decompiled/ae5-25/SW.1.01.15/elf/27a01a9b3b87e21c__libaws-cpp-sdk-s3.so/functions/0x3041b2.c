// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
// 地址：0x3041b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::Rule, Aws::S3::Model::Rule>(Aws::S3::Model::Rule*,
   Aws::S3::Model::Rule&&) */

void std::_Construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>(Rule *param_1,Rule *param_2)

{
  Rule *pRVar1;
  Rule *this;

  pRVar1 = forward<Aws::S3::Model::Rule>((type *)param_2);
  this = operator_new(0xd0,param_1);
  Aws::S3::Model::Rule::Rule(this,pRVar1);
  return;
}

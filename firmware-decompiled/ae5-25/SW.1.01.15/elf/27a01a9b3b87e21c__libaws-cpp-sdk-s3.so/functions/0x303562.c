// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
// 地址：0x303562
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::CompletedPart,
   Aws::S3::Model::CompletedPart>(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart&&)
    */

void std::_Construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
               (CompletedPart *param_1,CompletedPart *param_2)

{
  CompletedPart *pCVar1;
  CompletedPart *this;

  pCVar1 = forward<Aws::S3::Model::CompletedPart>((type *)param_2);
  this = operator_new(0x94,param_1);
  Aws::S3::Model::CompletedPart::CompletedPart(this,pCVar1);
  return;
}

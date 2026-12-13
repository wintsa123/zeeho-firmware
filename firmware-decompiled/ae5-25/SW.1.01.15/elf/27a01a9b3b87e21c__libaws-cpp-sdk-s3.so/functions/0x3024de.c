// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
// 地址：0x3024de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::ObjectPart,
   Aws::S3::Model::ObjectPart>(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart&&) */

void std::_Construct<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart>
               (ObjectPart *param_1,ObjectPart *param_2)

{
  ObjectPart *pOVar1;
  ObjectPart *this;

  pOVar1 = forward<Aws::S3::Model::ObjectPart>((type *)param_2);
  this = operator_new(0x88,param_1);
  Aws::S3::Model::ObjectPart::ObjectPart(this,pOVar1);
  return;
}

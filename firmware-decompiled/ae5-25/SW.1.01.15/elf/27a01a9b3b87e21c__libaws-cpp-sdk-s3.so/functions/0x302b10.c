// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
// 地址：0x302b10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::ObjectVersion,
   Aws::S3::Model::ObjectVersion>(Aws::S3::Model::ObjectVersion*, Aws::S3::Model::ObjectVersion&&)
    */

void std::_Construct<Aws::S3::Model::ObjectVersion,Aws::S3::Model::ObjectVersion>
               (ObjectVersion *param_1,ObjectVersion *param_2)

{
  ObjectVersion *pOVar1;
  ObjectVersion *this;

  pOVar1 = forward<Aws::S3::Model::ObjectVersion>((type *)param_2);
  this = operator_new(0xf8,param_1);
  Aws::S3::Model::ObjectVersion::ObjectVersion(this,pOVar1);
  return;
}

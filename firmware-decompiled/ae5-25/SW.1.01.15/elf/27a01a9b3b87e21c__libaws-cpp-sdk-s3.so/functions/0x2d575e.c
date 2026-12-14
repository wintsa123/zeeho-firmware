// 功能：实现 _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfi…：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>。
// 名称：_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2d575e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration>(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&) */

void std::
     _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
               (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2,
               allocator *param_3)

{
  _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>(param_1,param_2);
  return;
}

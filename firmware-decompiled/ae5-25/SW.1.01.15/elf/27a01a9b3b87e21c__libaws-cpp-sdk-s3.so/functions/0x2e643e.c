// 功能：实现 _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>、__destroy<Aws::S3::Model::IntelligentTieringConfiguration*>，返回处理结果。
// 名称：_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>
// 地址：0x2e643e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>(Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration*) */

void std::_Destroy<Aws::S3::Model::IntelligentTieringConfiguration*>
               (IntelligentTieringConfiguration *param_1,IntelligentTieringConfiguration *param_2)

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::IntelligentTieringConfiguration*>(param_1,param_2);
  return;
}

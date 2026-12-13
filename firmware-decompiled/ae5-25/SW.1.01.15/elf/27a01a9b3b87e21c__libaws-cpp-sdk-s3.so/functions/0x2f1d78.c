// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2f1d78
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::destroy<Aws::S3::Model::IntelligentTieringConfiguration>(Aws::S3::Model::IntelligentTieringConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::
destroy<Aws::S3::Model::IntelligentTieringConfiguration>
          (new_allocator<Aws::S3::Model::IntelligentTieringConfiguration> *this,
          IntelligentTieringConfiguration *param_1)

{
  Aws::S3::Model::IntelligentTieringConfiguration::~IntelligentTieringConfiguration(param_1);
  return;
}

// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2e65dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::construct<Aws::S3::Model::IntelligentTieringConfiguration,
   Aws::S3::Model::IntelligentTieringConfiguration>(std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&,
   Aws::S3::Model::IntelligentTieringConfiguration*,
   Aws::S3::Model::IntelligentTieringConfiguration&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
     construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
               (allocator *param_1,IntelligentTieringConfiguration *param_2,
               IntelligentTieringConfiguration *param_3)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = forward<Aws::S3::Model::IntelligentTieringConfiguration>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::
  construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
            ((new_allocator<Aws::S3::Model::IntelligentTieringConfiguration> *)param_1,param_2,
             pIVar1);
  return;
}

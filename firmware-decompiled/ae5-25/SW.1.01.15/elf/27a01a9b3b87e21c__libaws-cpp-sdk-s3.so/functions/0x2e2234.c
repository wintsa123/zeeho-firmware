// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
// 地址：0x2e2234
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>
   >::construct<Aws::S3::Model::CORSRule,
   Aws::S3::Model::CORSRule>(std::allocator<Aws::S3::Model::CORSRule>&, Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::
     construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
               (allocator *param_1,CORSRule *param_2,CORSRule *param_3)

{
  CORSRule *pCVar1;

  pCVar1 = forward<Aws::S3::Model::CORSRule>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::CORSRule>::
  construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>
            ((new_allocator<Aws::S3::Model::CORSRule> *)param_1,param_2,pCVar1);
  return;
}

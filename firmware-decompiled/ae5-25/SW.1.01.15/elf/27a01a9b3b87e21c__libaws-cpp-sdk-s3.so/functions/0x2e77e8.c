// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
// 地址：0x2e77e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>
   >::construct<Aws::S3::Model::CommonPrefix,
   Aws::S3::Model::CommonPrefix>(std::allocator<Aws::S3::Model::CommonPrefix>&,
   Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::
     construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
               (allocator *param_1,CommonPrefix *param_2,CommonPrefix *param_3)

{
  CommonPrefix *pCVar1;

  pCVar1 = forward<Aws::S3::Model::CommonPrefix>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::CommonPrefix>::
  construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
            ((new_allocator<Aws::S3::Model::CommonPrefix> *)param_1,param_2,pCVar1);
  return;
}
